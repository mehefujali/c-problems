#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n = 0; 
    scanf("%d", &n);
    int sum = 0;
    int temp = n;

    while (n > 0)
    {
        sum += temp % 10;
        n = n / 10;
        temp = n;
    }
    printf("%d",sum);

    return 0;
}