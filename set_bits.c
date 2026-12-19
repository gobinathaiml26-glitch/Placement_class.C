#include <stdio.h>

int main(void)
{
    int n, count = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    while (n > 0)
    {
        if (n % 2 == 1)
        {
            count++;
        }
        n = n / 2;
    }

    printf("Number of set bits = %d\n", count);
    return 0;
}
