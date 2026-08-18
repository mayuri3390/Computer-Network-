#include <stdio.h>
#include <string.h>

int main()
{
    char data[100];
    int i;
    int count = 0;

    printf("Enter binary data: ");
    scanf("%s", data);

    printf("\nData after Bit Stuffing:\n");

    for(i = 0; i < strlen(data); i++)
    {
        printf("%c", data[i]);

        if(data[i] == '1')
        {
            count++;
        }
        else
        {
            count = 0;
        }

        if(count == 5)
        {
            printf("0");
            count = 0;
        }
    }

    printf("\n");

    return 0;
}