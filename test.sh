#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")"
mkdir -p build
for name in window shell raspberries; do
  g++ -std=c++17 -O2 -Wall -Wextra -pedantic "solutions/$name.cpp" -o "build/$name"
done
check() {
  result=$(printf '%s' "$2" | "build/$1")
  if [[ "$result" != "$3" ]]; then
    printf '%s failed: expected %s, got %s\n' "$1" "$3" "$result" >&2
    exit 1
  fi
}
check window $'4 5\n1 10\n5 20\n6 30\n10 40\n' 70
check window $'2 3\n7 8\n4 9\n' 9
check window $'3 1\n1 1000000000\n1 1000000000\n1 1000000000\n' 3000000000
check shell $'3\n1 2 2\n1 3 1\n1 2 1\n' 2
check shell $'1\n1 3 2\n' 1
check raspberries $'5\n2 4\n2 6\n2 4\n1 1\n3 4\n2 9 7\n2 3\n2 5\n3 5\n1 5 9\n' $'0\n2\n1\n1\n0'
echo "All checks passed"
