# Chinese Remainder Theorem

a = [2, 3, 2]       # remainders
m = [3, 5, 7]       # moduli

# Step 1: Calculate M
M = 1
for mi in m:
    M *= mi

print("M =", M)

# Step 2: Calculate Mi
Mi = []
for mi in m:
    Mi.append(M // mi)

print("M1, M2, M3 =", Mi)

# Step 3: Find multiplicative inverses
yi = []

for i in range(len(m)):
    inverse = pow(Mi[i], -1, m[i])
    yi.append(inverse)

print("Inverses =", yi)

# Step 4: Calculate x
x = 0

for i in range(len(m)):
    x += a[i] * Mi[i] * yi[i]

# Step 5: Final answer
x = x % M

print("Solution x =", x)