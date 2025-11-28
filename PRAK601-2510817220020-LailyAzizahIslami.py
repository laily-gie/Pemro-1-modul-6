import numpy as np

baris, kolom = map(int , input().split())
hitung = baris * kolom
nilai = list(map(int , input().split()))
matriks = np.array(nilai).reshape(baris, kolom)

for satubaris in matriks:
    print(*satubaris)