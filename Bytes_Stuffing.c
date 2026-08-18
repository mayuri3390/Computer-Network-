#include <stdio.h>
#include <string.h>

int main()
{
    char data[10][9];
    char FLAG[] = "01111110";
    char ESC[]  = "01111101";

    int n, i;

    printf("Enter number of bytes: ");
    scanf("%d", &n);

    printf("Enter %d bytes:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%8s", data[i]);
    }

    printf("\nFrame after Byte Stuffing:\n");

    // Start Flag
    printf("%s ", FLAG);

    // Data
    for(i = 0; i < n; i++)
    {
        if(strcmp(data[i], FLAG) == 0)
        {
            printf("%s ", ESC);
            printf("%s ", FLAG);
        }
        else
        {
            printf("%s ", data[i]);
        }
    }

    // End Flag
    printf("%s\n", FLAG);

    return 0;
}