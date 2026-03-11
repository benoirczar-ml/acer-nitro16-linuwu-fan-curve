#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"

sudo apt update -y
sudo apt install -y build-essential linux-headers-$(uname -r) git

# Build & install Linuwu-Sense
if [ ! -d "$ROOT_DIR/Linuwu-Sense" ]; then
  echo "Missing Linuwu-Sense sources in repo."
  exit 1
fi

# Patch Makefile to skip signing when keys are missing
if ! rg -q "Skipping module signing" "$ROOT_DIR/Linuwu-Sense/Makefile"; then
  apply_patch <<'PATCH'
*** Begin Patch
*** Update File: Linuwu-Sense/Makefile
@@
-	# --- auto sign block ---
-	
-	#finding sign-file tool
-	if [ -x "/lib/modules/$(KVER)/build/scripts/sign-file" ]; then \
-		SIGN_TOOL="/lib/modules/$(KVER)/build/scripts/sign-file"; \
-	elif [ -x "/usr/src/linux-headers-$(KVER)/scripts/sign-file" ]; then \
-		SIGN_TOOL="/usr/src/linux-headers-$(KVER)/scripts/sign-file"; \
-	else \
-		echo "ERROR: sign-file tool not found"; \
-		exit 1; \
-	fi; \
-
-	# assuming keys are located in a ~/module-signing folder named MOK....
-	echo "Signing module linuwu_sense.ko using $$SIGN_TOOL"; \
-	sudo $$SIGN_TOOL sha256 \
-		$(HOME)/module-signing/MOK.priv \  
-		$(HOME)/module-signing/MOK.der \
-		$(PWD)/src/linuwu_sense.ko
-	# --- end auto sign block ---
+	# --- auto sign block (optional) ---
+	# Only attempt signing if keys exist; otherwise skip (useful when Secure Boot is off).
+	SIGN_TOOL=""; \
+	if [ -x "/lib/modules/$(KVER)/build/scripts/sign-file" ]; then \
+		SIGN_TOOL="/lib/modules/$(KVER)/build/scripts/sign-file"; \
+	elif [ -x "/usr/src/linux-headers-$(KVER)/scripts/sign-file" ]; then \
+		SIGN_TOOL="/usr/src/linux-headers-$(KVER)/scripts/sign-file"; \
+	fi; \
+	if [ -n "$$SIGN_TOOL" ] && [ -f "$(HOME)/module-signing/MOK.priv" ] && [ -f "$(HOME)/module-signing/MOK.der" ]; then \
+		echo "Signing module linuwu_sense.ko using $$SIGN_TOOL"; \
+		sudo $$SIGN_TOOL sha256 \
+			$(HOME)/module-signing/MOK.priv \
+			$(HOME)/module-signing/MOK.der \
+			$(PWD)/src/linuwu_sense.ko; \
+	else \
+		echo "Skipping module signing (no keys or sign-file tool)"; \
+	fi
+	# --- end auto sign block ---
*** End Patch
PATCH
fi

cd "$ROOT_DIR/Linuwu-Sense"
sudo make install

# Install fan curve daemon
sudo install -m 0755 "$ROOT_DIR/linuwu-fan-curve" /usr/local/bin/linuwu-fan-curve
sudo install -m 0644 "$ROOT_DIR/linuwu-fan-curve.json" /etc/linuwu-fan-curve.json
sudo install -m 0644 "$ROOT_DIR/linuwu-fan-curve.service" /etc/systemd/system/linuwu-fan-curve.service

sudo systemctl daemon-reload
sudo systemctl enable --now linuwu-fan-curve.service

printf "\nInstalled. Check status with:\n  systemctl status linuwu-fan-curve.service\n"
