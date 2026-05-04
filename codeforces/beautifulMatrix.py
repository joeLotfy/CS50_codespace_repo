row = 0
column = 0
j = 0

for i in range(0,5):
    line = list(map(int, input().split()))

    if 1 in line:
        row = i + 1
        for j in range(len(line)):
            if line[j] == 1:
                column = j + 1
if row < 3:
    row = 3 - row
elif row > 3:
    row = row - 3
elif row == 3:
    row = 0

if column < 3:
    column = 3 - column
elif column > 3:
    column = column - 3
elif column == 3:
    column = 0

output = row + column
print(output)