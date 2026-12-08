#include <stdio.h>

int main()
{
    int num, first, middle, last, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    first = num / 100;
    middle = (num / 10) % 10;
    last = num % 10;

    result = (last * 100) + (middle * 10) + first;

    printf("After swapping = %d", result);

    return 0;
}