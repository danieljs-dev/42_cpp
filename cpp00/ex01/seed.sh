#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")"

make -s >/dev/null

echo "Seeding 8 contacts automatically..." >&2
echo "Type commands normally (ADD/SEARCH/EXIT)." >&2

{
  for i in $(seq 1 8); do
    printf 'ADD\n'
    printf 'First%02d\n' "$i"
    printf 'Last%02d\n' "$i"
    printf 'Nick%02d\n' "$i"
    printf '555%02d\n' "$i"
    printf 'Secret%02d\n' "$i"
  done
  cat
} | valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./phonebook