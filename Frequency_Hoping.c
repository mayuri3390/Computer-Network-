#include <stdio.h>
#include <string.h>

int main()
{
    char data[20];
    char spread[100];

    int frequency[] = {
        200, 300, 400, 500,
        600, 700, 800, 900
    };

    int i;
    int freqIndex = 0;

    printf("Enter binary data: ");
    scanf("%s", data);


    if(strcmp(data, "1011") == 0)
    {
        strcpy(spread, "1000000000100001");
    }
    else
    {
        printf("Please enter 1011 for this example.\n");
        return 0;
    }

    printf("\nOriginal Data:\n");
    printf("%s\n", data);

    printf("\nSpread Data:\n");

    for(i = 0; i < 16; i++)
    {
        printf("%c", spread[i]);

        if((i + 1) % 4 == 0)
            printf(" ");
    }

    printf("\n\nFrequency Hopping:\n\n");

    for(i = 0; i < 16; i = i + 4)
    {
        printf("%c%c%c%c -> %d MHz\n",
               spread[i],
               spread[i + 1],
               spread[i + 2],
               spread[i + 3],
               frequency[freqIndex]);

        freqIndex++;

        if(freqIndex == 8)
        {
            freqIndex = 0;
        }
    }

    return 0;
}