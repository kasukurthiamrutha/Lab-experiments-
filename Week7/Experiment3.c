#include <stdio.h>


#define PI 3.14159

#define CIRCLE_AREA(r) (PI * (r) * (r))
#define RECT_PERIMETER(l, w) (2 * ((l) + (w)))

int main() {
    float radius, length, width;
    float area, perimeter;

    
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);
    area = CIRCLE_AREA(radius);
    printf("Area of the circle = %.2f\n\n", area);

  
    printf("Enter the length and width of the rectangle: ");
    scanf("%f %f", &length, &width);
    perimeter = RECT_PERIMETER(length, width);
    printf("Perimeter of the rectangle = %.2f\n", perimeter);

    return 0;
}
