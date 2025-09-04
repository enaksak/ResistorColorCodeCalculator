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






    return 0;
}