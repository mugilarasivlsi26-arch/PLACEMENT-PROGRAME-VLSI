#include <stdio.h>

int main()
{
    int q1, q2, q3;
    float p1, p2, p3, total;

    printf("Enter Product 1 price and quantity: ");
    scanf("%f %d", &p1, &q1);

    printf("Enter Product 2 price and quantity: ");
    scanf("%f %d", &p2, &q2);

    printf("Enter Product 3 price and quantity: ");
    scanf("%f %d", &p3, &q3);

    total = (p1 * q1) + (p2 * q2) + (p3 * q3);

    printf("Total Bill Amount = %.2f", total);

    return 0;
}