#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Function to get digit value from color
int colorToValue(const char *color){
    if (strcmp(color,"black") == 0)
    {
        return 0;
    }
    else if (strcmp(color,"brown") == 0)
    {
        return 1;
    }
    else if (strcmp(color,"red") == 0)
    {
        return 2;
    }
    else if (strcmp(color,"orange") == 0)
    {
        return 3;
    }
    else if (strcmp(color,"yellow") == 0)
    {
        return 4;
    }
    else if (strcmp(color,"green") == 0)
    {
        return 5;
    }
    else if (strcmp(color,"blue") == 0)
    {
        return 6;
    }
    else if (strcmp(color,"violet") == 0)
    {
        return 7;
    }
    else if (strcmp(color,"grey") == 0)
    {
        return 8;
    }
    else if (strcmp(color,"white") == 0)
    {
        return 9;
    }
    return -1;
    
}

// Function to get multiplier
double colorToMultiplier(const char *color){
    if (strcmp(color,"black") == 0)
    {
        return 1;
    }
    else if (strcmp(color,"brown") == 0)
    {
        return 10;
    }
    else if (strcmp(color,"red") == 0)
    {
        return 100;
    }
    else if (strcmp(color,"orange") == 0)
    {
        return 1000;
    }
    else if (strcmp(color,"yellow") == 0)
    {
        return 10000;
    }
    else if (strcmp(color,"green") == 0)
    {
        return 100000;
    }
    else if (strcmp(color,"blue") == 0)
    {
        return 1000000;
    }
    else if (strcmp(color,"violet") == 0)
    {
        return 10000000;
    }
    
    else if (strcmp(color,"gold") == 0)
    {
        return 0.1;
    }
    else if (strcmp(color,"silver") == 0)
    {
        return 0.01;
    }
    return -1;
    
}
// Function to get tolerance
const char* colorToTolerance(const char *color){   
    if (strcmp(color,"brown") == 0)
    {
        return "±1%";
    }
    else if (strcmp(color,"red") == 0)
    {
        return "±2%";
    }
    else if (strcmp(color,"green") == 0)
    {
        return "±0.5%";
    }
    else if (strcmp(color,"blue") == 0)
    {
        return "±0.25%";
    }
    else if (strcmp(color,"violet") == 0)
    {
        return "±0.1%";
    }
    else if (strcmp(color,"grey") == 0)
    {
        return "±0.05%";
    }
    else if (strcmp(color,"gold") == 0)
    {
        return "±5%";
    }
    else if (strcmp(color,"silver") == 0)
    {
        return "±10%";
    }
    return "±20%";
}   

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