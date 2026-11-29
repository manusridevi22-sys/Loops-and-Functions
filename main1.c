#include <stdio.h>

// Function to print multiplication table
void multiplicationTable(int n)
{
    int i;

    printf("\nMultiplication Table of %d\n", n);

    for (i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", n, i, n * i);
    }
}

// Function to print star pattern
void starPattern(int n)
{
    int i, j;

    printf("\nStar Pattern:\n");

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
}

int main()
{
    int n;

    printf("Enter a positive number: ");

    if (scanf("%d", &n) != 1)
    {
        printf("Invalid input. Please enter a number.\n");
        return 1;
    }

    if (n < 0)
    {
        printf("Negative numbers are not allowed.\n");
    }
    else if (n == 0)
    {
        printf("Zero is not allowed. Please enter a positive number.\n");
    }
    else
    {
        multiplicationTable(n);
        starPattern(n);
    }

    return 0;
}