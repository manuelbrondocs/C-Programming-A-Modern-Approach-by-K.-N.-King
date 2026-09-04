#include <stdio.h>

#define SCALE_FACTOR (9.0f / 5.0f)
#define FREEZING_PT (32.0f)

int main () {
     
    float fahrenheit, celcius;
    
    printf("Enter Celcius value: ");
    scanf("%f", &celcius);
    
    fahrenheit = ((celcius * SCALE_FACTOR) + FREEZING_PT);

    printf("Fahrenheit equivalent: %.1f\n", fahrenheit);

return 0;
}
