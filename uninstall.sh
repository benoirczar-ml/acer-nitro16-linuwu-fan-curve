#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"

sudo systemctl disable --now linuwu-fan-curve.service || true
sudo rm -f /etc/systemd/system/linuwu-fan-curve.service
sudo rm -f /usr/local/bin/linuwu-fan-curve
sudo rm -f /etc/linuwu-fan-curve.json
sudo systemctl daemon-reload

if [ -d "$ROOT_DIR/Linuwu-Sense" ]; then
  cd "$ROOT_DIR/Linuwu-Sense"
  sudo make uninstall || true
fi

printf "\nUninstalled.\n"
