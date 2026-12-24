# Поиск максимального элемента и его индекса
def findMax(arr):
    maxV = arr[0]
    maxI = 0

    for i in range(1, len(arr)):
        if arr[i] > maxV:
            maxV = arr[i]
            maxI = i

    return maxV, maxI



A = []
print("Введите 5 элементов массива A:")
for i in range(5):
    A.append(int(input()))

B = []
print("Введите 4 элемента массива B:")
for i in range(4):
    B.append(int(input()))

maxA, indexA = findMax(A)
maxB, indexB = findMax(B)

if maxA >= maxB:
    print("Массив A:", *A)
    print("Массив B:", *B)
    print("Наибольший элемент:", maxA)
    print("Порядковый номер:", indexA + 1)

else:
    print("Массив B:", *B)
    print("Массив A:", *A)
    print("Наибольший элемент:", maxB)
    print("Порядковый номер:", indexB + 1)