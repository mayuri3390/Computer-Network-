#include <stdio.h>
#include <string.h>

int main()
{
    char data[100];
    char spread[400] = "";

    int frequency[] = {
        200, 300, 400, 500,
        600, 700, 800, 900
    };

    int i;
    int freqIndex = 0;

    printf("Enter binary data: ");
    scanf("%s", data);


    for(i = 0; i < strlen(data); i++)
    {
        if(i == 0)
        {
            strcat(spread, "1000");
        }
        else if(i == 1)
        {
            strcat(spread, "0000");
        }
        else if(i == 2)
        {
            strcat(spread, "0010");
        }
        else if(i == 3)
        {
            strcat(spread, "0001");
        }
        else
        {
            printf("Maximum 4 bits allowed.\n");
            return 0;
        }
    }

    printf("\nOriginal Data: %s\n", data);

    printf("Spread Data: ");

    for(i = 0; i < strlen(spread); i++)
    {
        printf("%c", spread[i]);

        if((i + 1) % 4 == 0)
            printf(" ");
    }

    printf("\n\nFrequency Hopping:\n");

    /*
       Take 4 bits at a time
       and assign one frequency
    */

    for(i = 0; i < strlen(spread); i += 4)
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