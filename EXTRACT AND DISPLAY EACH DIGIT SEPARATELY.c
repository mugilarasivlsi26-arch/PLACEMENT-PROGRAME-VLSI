#include <stdio.h>

int main()
{
    int num, first, second, third, fourth;

    printf("Enter a four-digit number: ");
    scanf("%d", &num);

    first = num / 1000;
    second = (num / 100) % 10;
    third = (num / 10) % 10;
    fourth = num % 10;

    printf("First digit = %d\n", first);
    printf("Second digit = %d\n", second);
    printf("Third digit = %d\n", third);
    printf("Fourth digit = %d\n", fourth);

    return 0;
}