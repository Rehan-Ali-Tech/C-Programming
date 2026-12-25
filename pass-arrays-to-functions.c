#include <stdio.h>

// Reads 4 elements using array notation
int func1(int array[])
{
    for (int i = 0; i < 4; i++)
    {
        printf("The value at %d is %d\n", i, array[i]);
    }
    return 0;
}

// Reads 4 elements using pointer arithmetic and updates index 2
void func2(int *ptr)
{
    for (int i = 0; i < 4; i++)
    {
        printf("The value at %d is %d\n", i, *(ptr + i));
    }
    *(ptr + 2) = 6534; // Modifies original memory location
}

// Reads a 2x2 array using row and column indices
void func3(int arr[2][2])
{
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("The value at %d, %d is %d\n", i, j, arr[i][j]);
        }
    }
}

int main()
{
    int arr[2][2] = {{2, 13}, {9, 3}};

    printf("--- func3 (2D array) ---\n");
    func3(arr);

    printf("\n--- func1 (array notation) ---\n");
    func1((int *)arr);

    printf("\n--- func2 (pointer arithmetic + modify) ---\n");
    func2((int *)arr);

    printf("\n--- Updated 2D array after func2 ---\n");
    func3(arr);

    return 0;
}
