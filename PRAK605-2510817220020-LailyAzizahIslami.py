ordo = (int(input()))
a = []
b = []
c = [[0] * ordo for _ in range(ordo)]

matriks = input()
for i in range(ordo):
    baris1 = list(map(int, input().split()))
    a.append(baris1)

matriks = input()
for i in range(ordo):
    baris2 = list(map(int, input().split()))
    b.append(baris2)

for i in range(ordo):
    for j in range(ordo):
        for k in range(ordo):
            c[i][j] += a[i][k] * b[k][j]

print("Matriks AXB")
for i in range(ordo):
    for j in range(ordo):
        print(c[i][j], end=" ")
    print()