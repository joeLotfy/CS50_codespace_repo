n, k = map(int, input().split())
scoresList = list(map(int, input().split()))
min = scoresList[k-1]
output = 0;
for i in range(0,n):
    if scoresList[i] >= min and scoresList[i] > 0:
        output += 1
print(output)