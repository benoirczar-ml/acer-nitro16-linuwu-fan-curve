#!/usr/bin/env bash
set -euo pipefail

REPO_URL="https://github.com/benoirczar-ml/acer-nitro16-linuwu-fan-curve.git"
BRANCH="main"

if [ -z "${GIT_TOKEN:-}" ]; then
  echo "GIT_TOKEN is not set"
  exit 1
fi

cd "$(dirname "$0")"

if [ ! -d .git ]; then
  git init
fi

git add .
if ! git diff --cached --quiet; then
  git commit -m "Initial release: Acer Nitro 16 fan curve + Linuwu-Sense" || true
fi

# Use token only in-memory
AUTH_URL="https://${GIT_TOKEN}:x-oauth-basic@github.com/benoirczar-ml/acer-nitro16-linuwu-fan-curve.git"

git branch -M "$BRANCH"

# Push without storing token in git config
GIT_ASKPASS=true git -c credential.helper= -c http.extraheader= push "$AUTH_URL" "$BRANCH"
