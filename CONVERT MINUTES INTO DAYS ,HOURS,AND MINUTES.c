#include <stdio.h>

int main()
{
    int total, days, hours, minutes;

    printf("Enter total minutes: ");
    scanf("%d", &total);

    days = total / 1440;
    hours = (total % 1440) / 60;
    minutes = total % 60;

    printf("Days = %d\n", days);
    printf("Hours = %d\n", hours);
    printf("Minutes = %d\n", minutes);

    return 0;
}