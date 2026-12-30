#include <stdio.h>
#define PI 3.14159

struct c {
    float radius;
};

float calculateArea(struct c circle) {
    return PI * circle.radius * circle.radius;
}

float calculatePerimeter(struct c circle) {
    return 2 * PI * circle.radius;
}

int main() {
    struct c c1, c2;

    printf("Enter radius of Circle 1: ");
    scanf("%f", &c1.radius);

    printf("Enter radius of Circle 2: ");
    scanf("%f", &c2.radius);

    printf("\n--- Circle 1 ---\n");
    printf("Area: %.2f\n", calculateArea(c1));
    printf("Perimeter: %.2f\n", calculatePerimeter(c1));

    printf("\n--- Circle 2 ---\n");
    printf("Area: %.2f\n", calculateArea(c2));
    printf("Perimeter: %.2f\n", calculatePerimeter(c2));

    return 0;
}
