#include<stdio.h>
#define INCHES_PER_POUND 166

int main() {
    int height, length, width, volume, weight;
    
    printf("Enter height of box: ");
    scanf("%d", &height);

    printf("Enter length of box: ");
    scanf("%d", &length);

    printf("Enter width of box: ");
    scanf("%d", &width);
    
    volume = length * height * width;
    
    weight = ((INCHES_PER_POUND - 1) + volume) / INCHES_PER_POUND;

    printf("The volume (cubic inches) of the box is: %d\n", volume);
    printf("The dimensional weight (pounds) of the box is: %d\n", weight);

    return 0;
}
