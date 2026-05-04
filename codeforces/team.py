n = int(input())
answers = 0

for i in range(n):
    line = input()
    Petya = int(line[0])
    Vasya = int(line[2])
    Tonya = int(line[4])
    if (Petya + Vasya + Tonya >= 2):
        answers +=1

print(answers)