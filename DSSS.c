#include <stdio.h>
#include <string.h>

void xor_operation(char a[], char b[], char result[])
{
    int i;

    for(i = 0; i < 11; i++)
    {
        if(a[i] == b[i])
            result[i] = '0';
        else
            result[i] = '1';
    }

    result[11] = '\0';
}

int main()
{
    char barker[] = "10110111000";

    char data[100];

    char spread[1000] = "";

    char block[12];

    char xorResult[12];

    int i, j;

    printf("Enter sender data: ");
    scanf("%s", data);

    /* =========================
       SENDER
       ========================= */

    printf("\n===== SENDER =====\n");

    printf("Barker Code: %s\n", barker);

    printf("Original Data: %s\n", data);

    for(i = 0; i < strlen(data); i++)
    {
        char temp[12];
        char result[12];

        /* Convert data bit into 11 bits */

        if(data[i] == '1')
        {
            for(j = 0; j < 11; j++)
            {
                temp[j] = '1';
            }
        }
        else
        {
            for(j = 0; j < 11; j++)
            {
                temp[j] = '0';
            }
        }

        temp[11] = '\0';

        /* XOR with Barker code */

        xor_operation(barker, temp, result);

        printf("\nData Bit: %c\n", data[i]);

        printf("Expanded Data: %s\n", temp);

        printf("Barker Code  : %s\n", barker);

        printf("XOR Result   : %s\n", result);

        /* Combine spread data */

        strcat(spread, result);
    }

    printf("\nCombined Spread Data:\n");
    printf("%s\n", spread);


    /* =========================
       RECEIVER
       ========================= */

    printf("\n===== RECEIVER =====\n");

    printf("Received Spread Data:\n");
    printf("%s\n", spread);

    printf("\nDividing into 11-bit blocks:\n");

    char original[1000] = "";

    int length = strlen(spread);

    for(i = 0; i < length; i = i + 11)
    {
        /* Extract 11-bit block */

        for(j = 0; j < 11; j++)
        {
            block[j] = spread[i + j];
        }

        block[11] = '\0';

        /* XOR received block with Barker */

        xor_operation(block, barker, xorResult);

        printf("\nReceived Block: %s\n", block);

        printf("Barker Code  : %s\n", barker);

        printf("XOR Result   : %s\n", xorResult);

        /* Decode */

        if(strcmp(xorResult, "11111111111") == 0)
        {
            strcat(original, "1");
        }
        else if(strcmp(xorResult, "00000000000") == 0)
        {
            strcat(original, "0");
        }
        else
        {
            strcat(original, "?");
        }
    }

    printf("\nOriginal Data Recovered:\n");
    printf("%s\n", original);

    return 0;
}