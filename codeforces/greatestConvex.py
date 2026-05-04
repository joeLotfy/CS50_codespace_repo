def factorial(num):
    fact = 1
    for i in range(1,num+1):
        fact = fact * i
    return fact

n = int(input())
testCases = [None] * n
results = [None] * n
i = 1
x = 0
for j in range(0,n):
    testCases[j] = int(input())

for j in range(0,n):
    results[j] = (testCases[j]-1)

for result in results:
    print(result)