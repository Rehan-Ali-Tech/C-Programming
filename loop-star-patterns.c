#include <stdio.h>

void starPattern(int rows)
{
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 0; j < i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}

void ReverseStarPattern(int rows)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j <= rows - i - 1; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}

int main()
{
    int rows, choice;

    printf("Enter 0 for Star pattern and 1 for Reverse star pattern\n");
    scanf("%d", &choice);

    switch (choice)
    {
        case 0:
            printf("Enter the number how many rows to print\n");
            scanf("%d", &rows);
            starPattern(rows);
            break;

        case 1:
            printf("Enter the number how many rows to print\n");
            scanf("%d", &rows);
            ReverseStarPattern(rows);
            break;

        default:
            printf("invalid choice\n");
            break;
    }

    return 0;
}
