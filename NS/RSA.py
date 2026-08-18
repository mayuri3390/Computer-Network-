# RSA Algorithm

import math

p = 17
q = 11

n = p * q

phi = (p - 1) * (q - 1)

e = 7

if math.gcd(e, phi) != 1:
    print("Invalid value of e")
    exit()

d = pow(e, -1, phi)

print("p =", p)
print("q =", q)
print("n =", n)
print("phi =", phi)
print("Public Key  =", (e, n))
print("Private Key =", (d, n))

M = 88

C = pow(M, e, n)

print("Original Message =", M)
print("Encrypted Message =", C)

decrypted = pow(C, d, n)

print("Decrypted Message =", decrypted)