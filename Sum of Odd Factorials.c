#include <stdio.h>

int main()
{
    int i, j, n;
    int fact, sum = 0;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Number of terms cannot be negative");
        return 0;
    }

    for(i = 1; i <= n; i++)
    {
        fact = 1;
        printf("\n\nOutside Fact = %d\n", fact);

        for(j = 1; j <= (2 * i - 1); j++)
        {
            fact *= j;
            printf("\nInside Fact = %d\n", fact);
        }

        sum += fact;
        printf("\nSum + Fact = %d\n\n", sum);
    }

    printf("Total Factorial Sum = %d", sum);

    return 0;
}
