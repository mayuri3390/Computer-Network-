#include <stdio.h>

int gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int modInverse(int e, int phi)
{
    int d;

    for (d = 1; d < phi; d++)
    {
        if ((e * d) % phi == 1)
        {
            return d;
        }
    }

    return -1;
}

int powerMod(int base, int exponent, int mod)
{
    int result = 1;

    while (exponent > 0)
    {
        result = (result * base) % mod;
        exponent--;
    }

    return result;
}

int main()
{
    int p, q;
    int n, phi;
    int e, d;

    char message[100];
    int encrypted[100];
    int decrypted[100];

    printf("Enter prime number p: ");
    scanf("%d", &p);

    printf("Enter prime number q: ");
    scanf("%d", &q);

    n = p * q;
    phi = (p - 1) * (q - 1);

    printf("\nn = %d", n);
    printf("\nphi(n) = %d\n", phi);

    printf("\nEnter value of e: ");
    scanf("%d", &e);

    if (gcd(e, phi) != 1)
    {
        printf("Invalid e! e and phi(n) must be coprime.\n");
        return 0;
    }

    d = modInverse(e, phi);

    printf("\nPublic Key  = (%d, %d)", e, n);
    printf("\nPrivate Key = (%d, %d)\n", d, n);

    // Clear input buffer
    getchar();

    printf("\nEnter message/name: ");
    fgets(message, sizeof(message), stdin);

    // Encryption
    printf("\nEncrypted message: ");

    for (int i = 0; message[i] != '\0'; i++)
    {
        if (message[i] == '\n')
            break;

        if (message[i] >= n)
        {
            printf("\nCharacter value must be smaller than n.\n");
            return 0;
        }

        encrypted[i] = powerMod(message[i], e, n);
        printf("%d ", encrypted[i]);
    }

    // Decryption
    printf("\n\nDecrypted message: ");

    for (int i = 0; message[i] != '\0'; i++)
    {
        if (message[i] == '\n')
            break;

        decrypted[i] = powerMod(encrypted[i], d, n);
        printf("%c", decrypted[i]);
    }

    printf("\n");

    return 0;
}