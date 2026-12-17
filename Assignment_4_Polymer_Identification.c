#include <stdio.h>
#include <string.h>
#include <ctype.h>

typedef struct {
    const char *name, *type, *monomer, *properties, *uses;
    int biodegradable;
} Polymer;

int main(void) {
    Polymer p[] = {
        {"PVC","Thermoplastic","Vinyl chloride","Rigid or flexible; chemical and weather resistant","Pipes, cable insulation, flooring",0},
        {"PMMA","Thermoplastic","Methyl methacrylate","Transparent, rigid, good weather resistance","Lenses, signs, transparent panels",0},
        {"Teflon (PTFE)","Thermoplastic","Tetrafluoroethylene","Non-stick, chemically inert, heat resistant","Chemical linings, seals, non-stick coatings",0},
        {"Nylon-6","Thermoplastic","Caprolactam","Strong, abrasion resistant, good wear resistance","Textile fibres, gears, bearings",0},
        {"Nylon-6,6","Thermoplastic","Hexamethylenediamine and adipic acid","Strong, tough, abrasion resistant","Tyre cords, fabrics, engineering parts",0},
        {"Polyester","Usually thermoplastic","Commonly ethylene glycol and terephthalic acid (PET)","Strong, crease resistant, good fibre-forming ability","Clothing fibres, bottles, films",0},
        {"Phenol-formaldehyde resin","Thermosetting","Phenol and formaldehyde","Hard, heat resistant, good electrical insulation","Electrical switches, handles, laminates",0},
        {"Urea-formaldehyde resin","Thermosetting","Urea and formaldehyde","Hard, rigid, good electrical insulation","Plywood adhesive, moulded electrical parts",0},
        {"Buna-N","Elastomer (synthetic rubber)","1,3-butadiene and acrylonitrile","Oil and fuel resistant","Oil seals, hoses, gaskets",0},
        {"Buna-S","Elastomer (synthetic rubber)","1,3-butadiene and styrene","Good abrasion resistance","Tyres, footwear, conveyor belts",0},
        {"PLA (biodegradable)","Thermoplastic biodegradable polymer","Lactic acid / lactide","Biodegradable under suitable composting conditions","Compostable packaging, disposable items",1},
        {"PHB (biodegradable)","Thermoplastic biodegradable polymer","3-hydroxybutanoic acid units","Biodegradable, biocompatible","Specialty packaging, biomedical uses",1}
    };
    char input[100];
    int i, found = 0, n = (int)(sizeof(p)/sizeof(p[0]));
    printf("POLYMER IDENTIFICATION SYSTEM\n");
    printf("Available: PVC, PMMA, Teflon, Nylon-6, Nylon-6,6, Polyester,\n");
    printf("Phenol-formaldehyde resin, Urea-formaldehyde resin, Buna-N, Buna-S,\n");
    printf("PLA, PHB (biodegradable examples).\n");
    printf("Enter polymer name: ");
    if (!fgets(input, sizeof(input), stdin)) return 1;
    input[strcspn(input, "\n")] = '\0';
    for (i = 0; input[i]; i++) input[i] = (char)tolower((unsigned char)input[i]);

    for (i = 0; i < n; i++) {
        char name[100]; int j;
        strncpy(name, p[i].name, sizeof(name)-1); name[sizeof(name)-1] = '\0';
        for (j = 0; name[j]; j++) name[j] = (char)tolower((unsigned char)name[j]);
        if (strcmp(input, name) == 0 ||
            (strcmp(input, "teflon") == 0 && i == 2) ||
            (strcmp(input, "pla") == 0 && i == 10) ||
            (strcmp(input, "phb") == 0 && i == 11)) {
            printf("\nName: %s\nType: %s\nMonomer(s): %s\nProperties: %s\nApplications: %s\n",
                   p[i].name, p[i].type, p[i].monomer, p[i].properties, p[i].uses);
            printf("Biodegradable: %s\n", p[i].biodegradable ? "Yes" : "No / not normally");
            found = 1; break;
        }
    }
    if (!found) printf("Polymer not found. Check the spelling or choose a listed name.\n");
    return 0;
}
