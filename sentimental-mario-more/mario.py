# TODO
from cs50 import get_int

while True:
    lines = get_int('height: ')
    if (lines > 0 and lines < 9):
        break

for i in range(lines):
    for spaces in range(lines - i - 1):
        print(' ', end='')
    for hashes in range(i + 1):
        print('#', end='')
    for spaces in range(2):
        print(' ', end='')
    for hashes in range(i + 1):
        print('#', end='')
    print()