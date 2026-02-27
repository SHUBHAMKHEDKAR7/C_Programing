#include <stdio.h>

void TriangleArea(float base, float height, float *area);

void TriangleArea(float base, float height, float *area) {
    *area = 0.5 * base * height;

}


int main() {
    float base, height, area;

    printf("Enter the base of the triangle: ");
    scanf("%f", &base);

    printf("Enter the height of the triangle: ");
    scanf("%f", &height);

    TriangleArea(base, height, &area);

    printf("The area of the triangle is: %.2f\n", area);
}
