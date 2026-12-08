#include <stdio.h>

int main()
{
    int num, reverse;

    printf("Enter a number: ");
    scanf("%d", &num);

    reverse = (num % 10) * 100 +
              ((num / 10) % 10) * 10 +
              (num / 100);

    printf("Reversed number = %d", reverse);

    return 0;
}