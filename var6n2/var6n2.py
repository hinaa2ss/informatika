# Нахождение разности множеств
def difference(A, B):
    C = set()

    for x in A:
        if x not in B:
            C.add(x)

    return C

A = set()
n = int(input("Введите количество элементов A: "))
for i in range(n):
    x = int(input())
    A.add(x)

B = set()
m = int(input("Введите количество элементов B: "))
for i in range(m):
    x = int(input())
    B.add(x)

C = difference(A, B)

if len(C) == 0:
    print("Пустое множество")
else:
    print("Разность множеств A и B:", *sorted(C))
    print("Максимальный элемент:", max(C))