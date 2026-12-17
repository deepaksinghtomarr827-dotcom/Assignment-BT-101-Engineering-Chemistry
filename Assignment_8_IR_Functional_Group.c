#include <stdio.h>

int main(void) {
    double peak;
    printf("IR FUNCTIONAL GROUP IDENTIFICATION\n");
    printf("Enter IR absorption peak in wavenumber (cm^-1): ");
    if (scanf("%lf", &peak) != 1 || peak <= 0) {
        printf("Please enter a positive wavenumber.\n"); return 1;
    }
    printf("\nProbable functional group(s):\n");
    if (peak >= 1690 && peak <= 1760)
        printf("- C=O (carbonyl group; assignment reference peak is 1700 cm^-1)\n");
    else if (peak >= 3200 && peak <= 3600)
        printf("- O-H (hydroxyl group)\n");
    else if (peak >= 2850 && peak <= 3000)
        printf("- C-H (aliphatic C-H stretch)\n");
    else
        printf("- No match in the sample ranges provided in Assignment 8.\n");
    printf("\nNote: IR ranges are approximate; confirm using the full spectrum and sample context.\n");
    return 0;
}
