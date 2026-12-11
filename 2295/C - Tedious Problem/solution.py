t = int(input())
 
for i in range(t):
    n, x = map(int, input().split())
    a = list(map(int, input().split()))
 
    las = 0
    answ = ""
 
    for j in a:
        if j >= las:
            las = j
            answ += "-"
        elif j + x >= las and (j * x < las or j + x <= j * x):
            las = j + x
            answ += "+"
        elif j * x >= las:
            las = j * x
            answ += "*"
        else:
            answ = "-1"
            break
 
    print(answ)