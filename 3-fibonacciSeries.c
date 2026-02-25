#include <stdio.h>

int main()
{
    int n;
    long long first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Please enter positive number.\n");
        return 1;
    }

    printf("Fibonacci Series:\n");

    if(n >= 1)
        printf("%lld ", first);

    if(n >= 2)
        printf("%lld ", second);

    for(int i = 3; i <= n; i++)
    {
        next = first + second;
        printf("%lld ", next);

        first = second;
        second = next;
    }

    return 0;
}