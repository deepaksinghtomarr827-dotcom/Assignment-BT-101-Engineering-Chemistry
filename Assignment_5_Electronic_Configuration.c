#include <stdio.h>
#include <string.h>

int main(void) {
    const char *orb[] = {"1s","2s","2p","3s","3p","4s","3d","4p",
                         "5s","4d","5p","6s","4f","5d","6p",
                         "7s","5f","6d","7p"};
    const int cap[] = {2,2,6,2,6,2,10,6,2,10,6,2,14,10,6,2,14,10,6};
    const int shell[] = {1,2,2,3,3,4,3,4,5,4,5,6,4,5,6,7,5,6,7};
    int z, remaining, i, period = 0, last = -1, valence = 0;
    int counts[8] = {0};
    printf("ELECTRONIC CONFIGURATION CALCULATOR (Aufbau order)\n");
    printf("Enter atomic number (1-118): ");
    if (scanf("%d", &z) != 1 || z < 1 || z > 118) {
        printf("Atomic number must be from 1 to 118.\n"); return 1;
    }
    remaining = z;
    for (i = 0; i < 19 && remaining > 0; i++) {
        int fill = remaining < cap[i] ? remaining : cap[i];
        counts[i] = fill; remaining -= fill; last = i;
        if (shell[i] > period) period = shell[i];
    }
    printf("Electronic configuration: ");
    for (i = 0; i <= last; i++)
        if (counts[i] > 0) printf("%s%d ", orb[i], counts[i]);
    printf("\nPeriod (highest occupied shell): %d\n", period);

    /* Valence electrons: electrons in the highest principal shell. */
    for (i = 0; i <= last; i++)
        if (shell[i] == period) valence += counts[i];
    printf("Valence electrons (highest-shell count): %d\n", valence);

    {
        const char *block = "s";
        if (last == 2 || last == 4 || last == 7 || last == 10 || last == 14 || last == 18) block = "p";
        else if (last == 6 || last == 9 || last == 13 || last == 17) block = "d";
        else if (last == 12 || last == 16) block = "f";
        printf("Block (based on last filled subshell): %s-block\n", block);
        if (strcmp(block, "s") == 0 || strcmp(block, "p") == 0)
            printf("Classification: Representative element\n");
        else if (strcmp(block, "d") == 0)
            printf("Classification: Transition element\n");
        else
            printf("Classification: Inner-transition element\n");
    }

    printf("\nFIRST 20 ELEMENTS (atomic number, symbol, configuration, valence electrons)\n");
    {
        const char *symbols[] = {"H","He","Li","Be","B","C","N","O","F","Ne",
                                 "Na","Mg","Al","Si","P","S","Cl","Ar","K","Ca"};
        const char *configs[] = {"1s1","1s2","1s2 2s1","1s2 2s2","1s2 2s2 2p1",
          "1s2 2s2 2p2","1s2 2s2 2p3","1s2 2s2 2p4","1s2 2s2 2p5","1s2 2s2 2p6",
          "[Ne] 3s1","[Ne] 3s2","[Ne] 3s2 3p1","[Ne] 3s2 3p2","[Ne] 3s2 3p3",
          "[Ne] 3s2 3p4","[Ne] 3s2 3p5","[Ne] 3s2 3p6","[Ar] 4s1","[Ar] 4s2"};
        int v[] = {1,2,1,2,3,4,5,6,7,8,1,2,3,4,5,6,7,8,1,2};
        int k;
        for (k = 0; k < 20; k++)
            printf("%2d  %-2s  %-22s  %d\n", k+1, symbols[k], configs[k], v[k]);
    }
    printf("\nNote: Aufbau filling is a simplified general rule; some elements have exceptions.\n");
    return 0;
}
