/*Write getDiameter() and getArea() functions to find diameter and area of a circle.
Use pi = 3.1416.*/
#include <stdio.h>
int getDiameter(int radius) {
    return 2 * radius;
}
double getArea(int radius) {
    return 3.1416 * radius * radius;
}
int main() {
    int radius;
    scanf("%d", &radius);
    printf("%d\n", getDiameter(radius));
    printf("%.2f", getArea(radius));
    return 0;
}