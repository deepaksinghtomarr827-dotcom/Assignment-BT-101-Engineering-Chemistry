#include <stdio.h>
#include <math.h>

double calculate_vi(double U, double L, double H) {
    /* ASTM D2270 equations. L and H are obtained from the standard
       reference table for the entered kinematic viscosity at 40 C. */
    if (U <= 0 || L <= H || H <= U) return -1.0;
    if (U <= H) return (L - U) / (L - H) * 100.0;

    /* For VI above 100: N = log10(H/U) / log10(Y/U).
       The user supplies Y (the VI=0 reference value) in place of L. */
    return -1.0;
}

int main(void) {
    double v40, v100, ratio, flash, fire, cloud, pour;
    double L, H, vi;
    printf("LUBRICANT PROPERTY CALCULATOR\n");
    printf("Enter kinematic viscosity at 40 C (cSt): ");
    if (scanf("%lf", &v40) != 1 || v40 <= 0) return 1;
    printf("Enter kinematic viscosity at 100 C (cSt): ");
    if (scanf("%lf", &v100) != 1 || v100 <= 0) return 1;
    ratio = v40 / v100;
    printf("Viscosity ratio (v40/v100) = %.4f\n", ratio);

    printf("\nFor ASTM D2270 VI, obtain L and H from the standard table\n");
    printf("for the entered v40 value. Enter table value L: ");
    if (scanf("%lf", &L) != 1) return 1;
    printf("Enter table value H: ");
    if (scanf("%lf", &H) != 1) return 1;
    if (L > H && H >= v100) {
        vi = (L - v100) / (L - H) * 100.0;
        printf("Calculated viscosity index (VI) = %.2f\n", vi);
        if (vi > 100)
            printf("Note: For VI above 100, use the ASTM D2270 high-VI equation/table.\n");
    } else {
        printf("L/H values are invalid for the supplied v100. Check the ASTM table.\n");
    }

    printf("\nEnter flash point (C): ");
    if (scanf("%lf", &flash) != 1) return 1;
    printf("Enter fire point (C): ");
    if (scanf("%lf", &fire) != 1) return 1;
    if (fire > flash) printf("Check: Fire point is higher than flash point.\n");
    else printf("Warning: Fire point should normally be higher than flash point.\n");

    printf("Enter cloud point (C): ");
    if (scanf("%lf", &cloud) != 1) return 1;
    printf("Enter pour point (C): ");
    if (scanf("%lf", &pour) != 1) return 1;
    printf("Cloud point = %.2f C; Pour point = %.2f C\n", cloud, pour);

    printf("\nCompare two lubricants by VI? (1=Yes, 0=No): ");
    {
        int choice;
        double vi1, vi2;
        if (scanf("%d", &choice) == 1 && choice == 1) {
            printf("Enter VI of lubricant 1: "); if (scanf("%lf", &vi1) != 1) return 1;
            printf("Enter VI of lubricant 2: "); if (scanf("%lf", &vi2) != 1) return 1;
            if (vi1 > vi2) printf("Lubricant 1 has the higher VI.\n");
            else if (vi2 > vi1) printf("Lubricant 2 has the higher VI.\n");
            else printf("Both lubricants have equal VI.\n");
        }
    }
    return 0;
}
