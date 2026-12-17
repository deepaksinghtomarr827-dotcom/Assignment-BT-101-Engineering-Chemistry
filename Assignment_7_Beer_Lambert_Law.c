#include <stdio.h>

int main(void) {
    double absorbance, epsilon, path, concentration;
    printf("BEER-LAMBERT LAW CONCENTRATION CALCULATOR\n");
    printf("Beer-Lambert law: A = epsilon * c * l\n");
    printf("Enter absorbance (A): ");
    if (scanf("%lf", &absorbance) != 1 || absorbance < 0) return 1;
    printf("Enter molar absorptivity (epsilon): ");
    if (scanf("%lf", &epsilon) != 1 || epsilon <= 0) return 1;
    printf("Enter path length (l, in cm): ");
    if (scanf("%lf", &path) != 1 || path <= 0) return 1;
    concentration = absorbance / (epsilon * path);
    printf("Concentration = %.6g mol/L\n", concentration);
    return 0;
}
