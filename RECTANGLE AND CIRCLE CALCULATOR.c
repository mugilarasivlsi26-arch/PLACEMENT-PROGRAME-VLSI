#include <stdio.h>

int main()
{
    float length, breadth, radius;
    float rect_area, rect_perimeter;
    float circle_area, circumference;

    printf("Enter length of rectangle: ");
    scanf("%f", &length);

    printf("Enter breadth of rectangle: ");
    scanf("%f", &breadth);

    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    rect_area = length * breadth;
    rect_perimeter = 2 * (length + breadth);

    circle_area = 3.14 * radius * radius;
    circumference = 2 * 3.14 * radius;

    printf("\nRectangle Area = %.2f", rect_area);
    printf("\nRectangle Perimeter = %.2f", rect_perimeter);
    printf("\nCircle Area = %.2f", circle_area);
    printf("\nCircle Circumference = %.2f", circumference);

    return 0;
}