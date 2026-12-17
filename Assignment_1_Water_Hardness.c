#include <stdio.h>

int main(void) {
    double sample_ml, edta_ml, molarity, hardness;
    double temporary, permanent, total, temp_percent, perm_percent;

    printf("WATER ANALYSIS AND HARDNESS CALCULATION\n");
    printf("Enter water sample volume (mL): ");
    if (scanf("%lf", &sample_ml) != 1 || sample_ml <= 0) {
        printf("Invalid sample volume.\n"); return 1;
    }
    printf("Enter EDTA volume consumed (mL): ");
    if (scanf("%lf", &edta_ml) != 1 || edta_ml < 0) {
        printf("Invalid EDTA volume.\n"); return 1;
    }
    printf("Enter EDTA molarity (mol/L): ");
    if (scanf("%lf", &molarity) != 1 || molarity < 0) {
        printf("Invalid molarity.\n"); return 1;
    }

    hardness = edta_ml * molarity * 100000.0 / sample_ml;
    printf("\nTotal hardness = %.2f mg/L (ppm) as CaCO3\n", hardness);

    if (hardness < 60) printf("Category: Soft water\n");
    else if (hardness < 120) printf("Category: Moderately hard water\n");
    else if (hardness < 180) printf("Category: Hard water\n");
    else printf("Category: Very hard water\n");

    printf("\nDo you want to calculate temporary/permanent hardness contribution? (1=Yes, 0=No): ");
    {
        int choice;
        if (scanf("%d", &choice) == 1 && choice == 1) {
            printf("Enter temporary hardness (mg/L as CaCO3): ");
            if (scanf("%lf", &temporary) != 1 || temporary < 0) return 1;
            printf("Enter permanent hardness (mg/L as CaCO3): ");
            if (scanf("%lf", &permanent) != 1 || permanent < 0) return 1;
            total = temporary + permanent;
            if (total <= 0) {
                printf("Total of the two hardness values must be positive.\n");
            } else {
                temp_percent = temporary / total * 100.0;
                perm_percent = permanent / total * 100.0;
                printf("Temporary hardness contribution = %.2f%%\n", temp_percent);
                printf("Permanent hardness contribution = %.2f%%\n", perm_percent);
            }
        }
    }
    return 0;
}
