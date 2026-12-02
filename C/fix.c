#include <stdio.h>

#define PI 3.14159

int main(void)
{
    int radius;
    double volume;

    printf("Enter radius: ");
    scanf("%d", &radius);

    volume = (4.0 / 3.0) * PI * radius * radius * radius;

    printf("Volume is: %f\n\n", volume);

    return 0;
}