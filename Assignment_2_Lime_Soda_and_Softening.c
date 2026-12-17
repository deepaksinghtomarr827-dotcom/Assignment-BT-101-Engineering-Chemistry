#include <stdio.h>

void show_methods(void) {
    int choice;
    printf("\nWATER SOFTENING METHODS\n");
    printf("1. Lime-Soda process\n2. Zeolite process\n3. Ion Exchange process\n");
    printf("Choose a method: ");
    if (scanf("%d", &choice) != 1) return;

    switch (choice) {
        case 1:
            printf("\nPrinciple: Lime [Ca(OH)2] and soda ash [Na2CO3] react with dissolved\n");
            printf("calcium and magnesium salts to form insoluble precipitates.\n");
            printf("Advantages: Suitable for large-scale treatment; economical for high-hardness water.\n");
            break;
        case 2:
            printf("\nPrinciple: Sodium zeolite exchanges its sodium ions for calcium and\n");
            printf("magnesium ions in hard water. Regeneration is done using brine.\n");
            printf("Advantages: Compact operation; produces low residual hardness; easy regeneration.\n");
            break;
        case 3:
            printf("\nPrinciple: Cation and anion exchange resins replace dissolved ions with\n");
            printf("H+ and OH- ions, which combine to form water.\n");
            printf("Advantages: Produces very low-mineral water; removes both cations and anions.\n");
            break;
        default: printf("Invalid choice.\n");
    }
}

int main(void) {
    double volume, calcium, magnesium, lime_mgL, soda_mgL;
    printf("LIME-SODA WATER SOFTENING CALCULATOR\n");
    printf("This simplified theoretical estimate assumes calcium and magnesium\n");
    printf("hardness are entered as mg/L expressed as CaCO3, and both require lime.\n");
    printf("Enter water volume to be treated (litres): ");
    if (scanf("%lf", &volume) != 1 || volume <= 0) {
        printf("Invalid volume.\n"); return 1;
    }
    printf("Enter calcium hardness (mg/L as CaCO3): ");
    if (scanf("%lf", &calcium) != 1 || calcium < 0) return 1;
    printf("Enter magnesium hardness (mg/L as CaCO3): ");
    if (scanf("%lf", &magnesium) != 1 || magnesium < 0) return 1;

    /* Equivalent-weight factors: Ca(OH)2/CaCO3 = 74/100;
       Na2CO3/CaCO3 = 106/100. This simplified model estimates
       lime for the entered hardness and soda for the same hardness. */
    lime_mgL = 0.74 * (calcium + magnesium);
    soda_mgL = 1.06 * (calcium + magnesium);

    printf("\nEstimated lime [Ca(OH)2] = %.2f mg/L\n", lime_mgL);
    printf("Estimated soda ash [Na2CO3] = %.2f mg/L\n", soda_mgL);
    printf("For %.2f L water:\n", volume);
    printf("Lime required = %.2f g\n", lime_mgL * volume / 1000.0);
    printf("Soda required = %.2f g\n", soda_mgL * volume / 1000.0);
    printf("Total chemical requirement = %.2f g\n",
           (lime_mgL + soda_mgL) * volume / 1000.0);

    show_methods();
    return 0;
}
