#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num1;
    int num2;
    float num3;
    float num4;

    scanf("%d", &num1);
    scanf("%d", &num2);
    scanf("%f", &num3);
    scanf("%f", &num4);

    printf("%d %d\n%.1f %.1f", num1+num2, num1-num2, num3+num4, num3-num4 );


    return 0;
}