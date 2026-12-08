#include <stdio.h>

int main()
{
    int amount, n500, n200, n100, n50, n10, remaining;

    printf("Enter amount: ");
    scanf("%d", &amount);

    n500 = amount / 500;
    amount = amount % 500;

    n200 = amount / 200;
    amount = amount % 200;

    n100 = amount / 100;
    amount = amount % 100;

    n50 = amount / 50;
    amount = amount % 50;

    n10 = amount / 10;
    remaining = amount % 10;

    printf("500 Notes = %d\n", n500);
    printf("200 Notes = %d\n", n200);
    printf("100 Notes = %d\n", n100);
    printf("50 Notes = %d\n", n50);
    printf("10 Notes = %d\n", n10);
    printf("Remaining = %d\n", remaining);

    return 0;
}