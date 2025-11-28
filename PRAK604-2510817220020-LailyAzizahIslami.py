kode = input()
pesan = input()

lenkode = len(kode)
lenpesan = len(pesan)

if lenkode != lenpesan:
    print("Panjang kalimat berbeda, pesan palsu")
    exit()

output = []
bintang = 0
pagar = 0

for i in range(lenpesan):
    if kode[i] == " " and pesan[i] == " ":
        output.append(" ")
        continue

    if kode[i] == pesan[i]:
        output.append("*")
        bintang += 1

    else:
        output.append("#")
        pagar += 1

hasil = "".join(output)

print(hasil)
print(f"* = {bintang}")
print(f"# = {pagar}")

if bintang >= pagar:
    print("Pesan Asli")
else:
    print("Pesan Palsu")