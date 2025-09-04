#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Convert string to lowercase
void toLowerCase(char *str) {
    for (int i = 0; str[i]; i++) {
        str[i] = tolower(str[i]);
    }
}

// Function to get digit value from color
int colorToValue(const char *color) {
    if (strcmp(color, "black") == 0) return 0;
    if (strcmp(color, "brown") == 0) return 1;
    if (strcmp(color, "red") == 0) return 2;
    if (strcmp(color, "orange") == 0) return 3;
    if (strcmp(color, "yellow") == 0) return 4;
    if (strcmp(color, "green") == 0) return 5;
    if (strcmp(color, "blue") == 0) return 6;
    if (strcmp(color, "violet") == 0) return 7;
    if (strcmp(color, "grey") == 0) return 8;
    if (strcmp(color, "white") == 0) return 9;
    return -1; // invalid
}

// Function to get multiplier
double colorToMultiplier(const char *color) {
    if (strcmp(color, "black") == 0) return 1;
    if (strcmp(color, "brown") == 0) return 10;
    if (strcmp(color, "red") == 0) return 100;
    if (strcmp(color, "orange") == 0) return 1000;
    if (strcmp(color, "yellow") == 0) return 10000;
    if (strcmp(color, "green") == 0) return 100000;
    if (strcmp(color, "blue") == 0) return 1000000;
    if (strcmp(color, "violet") == 0) return 10000000;
    if (strcmp(color, "gold") == 0) return 0.1;
    if (strcmp(color, "silver") == 0) return 0.01;
    return -1; // invalid
}

// Function to get tolerance
const char* colorToTolerance(const char *color) {
    if (strcmp(color, "brown") == 0) return "±1%";
    if (strcmp(color, "red") == 0) return "±2%";
    if (strcmp(color, "green") == 0) return "±0.5%";
    if (strcmp(color, "blue") == 0) return "±0.25%";
    if (strcmp(color, "violet") == 0) return "±0.1%";
    if (strcmp(color, "grey") == 0) return "±0.05%";
    if (strcmp(color, "gold") == 0) return "±5%";
    if (strcmp(color, "silver") == 0) return "±10%";
    return "±20%"; // no band
}

int main() {
    char band1[20], band2[20], band3[20], band4[20];
    int digit1, digit2;
    double multiplier, resistance;
    const char *tolerance;

    printf("Resistor Color Code Calculator (4-band)\n");
    printf("Enter color of Band 1: ");
    scanf("%s", band1);
    printf("Enter color of Band 2: ");
    scanf("%s", band2);
    printf("Enter color of Band 3 (multiplier): ");
    scanf("%s", band3);
    printf("Enter color of Band 4 (tolerance): ");
    scanf("%s", band4);

    // convert inputs to lowercase
    toLowerCase(band1);
    toLowerCase(band2);
    toLowerCase(band3);
    toLowerCase(band4);

    digit1 = colorToValue(band1);
    digit2 = colorToValue(band2);
    multiplier = colorToMultiplier(band3);
    tolerance = colorToTolerance(band4);

    if (digit1 == -1 || digit2 == -1 || multiplier == -1) {
        printf("Invalid color input!\n");
        return 1;
    }

    resistance = ((digit1 * 10) + digit2) * multiplier;

    if (resistance >= 1000 && resistance < 1000000)
        printf("Resistance: %.2f kΩ %s\n", resistance / 1000, tolerance);
    else if (resistance >= 1000000)
        printf("Resistance: %.2f MΩ %s\n", resistance / 1000000, tolerance);
    else
        printf("Resistance: %.2f Ω %s\n", resistance, tolerance);

    return 0;
}
