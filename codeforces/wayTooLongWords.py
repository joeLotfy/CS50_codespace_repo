n = int(input())
words = [None] *n
i = 0
while i < n:
    word = input()
    words[i] = word
    i +=1

i = 0
for word in words:
    if (len(word) > 10):
        firstLetter = str(word[0])
        lastLetter = str(word[len(word)-1])
        wordLength = str(len(word)-2)
        words[i] = str(firstLetter + wordLength + lastLetter)
    i += 1

for word in words:
    print(word)