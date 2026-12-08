#include <stdio.h>

int main()
{
    int num, hundreds, tens, units, sum;

    printf("Enter number: ");
    scanf("%d", &num);

    hundreds = (num / 100) * 100;
    tens = ((num / 10) % 10) * 10;
    units = num % 10;

    sum = hundreds + tens + units;

    printf("Hundreds place value = %d\n", hundreds);
    printf("Tens place value = %d\n", tens);
    printf("Units place value = %d\n", units);
    printf("Sum of place values = %d\n", sum);

    return 0;
}