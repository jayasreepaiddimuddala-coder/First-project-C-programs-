//calculating the perimeter of the rectangle.

#include<stdio.h>
void main(){
    int height;
    int width;
    float perimeter;
    printf("Input the height of the Rectangle: ");
    scanf("%d", &height);
    printf("Input the width of the Rectangle: ");
    scanf("%d", &width);
    
    perimeter = 2*(height+width);
    printf("Perimeter of the Rectangle is: %f",perimeter);
}