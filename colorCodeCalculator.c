#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){

    char band1[10],band2[10],band3[10],band4[10];
    int digit1,digit2;
    double multiplier;
    const char *tolerance;
    double resistance;

    printf("\n--------RESISTOR COLOR CODE CALCULATOR(4-band)--------\n");
    printf("Enter Color of Band 1: \n");
    scanf("%s",&band1);
    printf("Enter Color of Band 2: \n");
    scanf("%s",&band2);
    printf("Enter Color of Band 3 (Multiplier): \n");
    scanf("%s",&band3);
    printf("Enter Color of Band 4 (Tolerance): \n");
    scanf("%s",&band4);

    digit1=colorToValue(band1);
    digit2=colorToValue(band2);
    multiplier=colorToMultiplier(band3);
    tolerance=colorToTolerance(band4);

    if (digit1 == -1  ||  digit2 == -1  || multiplier == -1)
    {
        printf("Invalid Color Input!\n");
    }
    else if (resistance >= 1000  &&  resistance<1000000)
    {
        printf("Resistance: %.2f kΩ %s\n",resistance / 1000,tolerance);
    }
    else if (resistance>=1000000)
    {
        printf("Resistance: %.2f MΩ %s\n",resistance/1000000,tolerance);
    }
    
    else{
        printf("Resistance: %.2f Ω %s\n",resistance,tolerance);
    }
    






    return 0;
}