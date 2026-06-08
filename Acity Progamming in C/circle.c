#include <stdio.h>

int main(){

     int radius = 6;
  float area, circumference;
    //int radius
    //printf("Enter the radius: ");
    //scanf("%d", &radius);
    //define PI 3.14159

    area = 3.14159 * radius * radius;
    circumference = 2 * 3.14159 * radius;

    printf("Area is %.2f", area);
    printf("\nCircumference is %.2f", circumference);
    return 0;
}