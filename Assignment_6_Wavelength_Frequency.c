#include <stdio.h>

int main(void) {
    double wavelength_um, wavelength_m, frequency, wavenumber;
    const double c = 2.99792458e8; /* speed of light in m/s */
    printf("WAVELENGTH TO FREQUENCY CONVERSION (IR SPECTROSCOPY)\n");
    printf("Enter wavelength in micrometres (um): ");
    if (scanf("%lf", &wavelength_um) != 1 || wavelength_um <= 0) {
        printf("Wavelength must be positive.\n"); return 1;
    }
    wavelength_m = wavelength_um * 1e-6;
    frequency = c / wavelength_m;
    wavenumber = 1.0 / (wavelength_m * 100.0); /* cm^-1 */
    printf("Frequency = %.6e Hz\n", frequency);
    printf("Wavenumber = %.2f cm^-1\n", wavenumber);
    return 0;
}
