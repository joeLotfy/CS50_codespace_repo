n = int(input())
list = [None] * n
x = 0
for i in range(0,n):
    line = input()
    if '++' in line:
        x += 1
    elif '--' in line:
        x = x - 1
    else:
        x = x + 0
print(x)