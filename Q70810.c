#include <stdio.h>

int main() {
    int a, b;
    int perimeter, area;

    printf("Enter length and width: ");
    scanf("%d %d", &a, &b);

    perimeter = 2 * (a + b);
    area = a * b;

    printf("Perimeter of rectangle is %d\n", perimeter);
    printf("Area of rectangle is %d\n", area);

    return 0;
}
