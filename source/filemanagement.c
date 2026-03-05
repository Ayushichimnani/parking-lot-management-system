#include <stdio.h>
#include <string.h>
#include "../headers/parking.h"

// Load vehicle data from file
void loadVehicleData(Vehicle vehicles[], int *vehicleCount) {
    FILE *file = fopen("data/vehicles.dat", "rb");
    if (file == NULL) {
        printf("[*] Starting with empty database.\n");
        *vehicleCount = 0;
        return;
    }

    fread(vehicleCount, sizeof(int), 1, file);
    fread(vehicles, sizeof(Vehicle), *vehicleCount, file);
    fclose(file);
}

// Save vehicle data to file
void saveVehicleData(Vehicle vehicles[], int vehicleCount) {
    FILE *file = fopen("data/vehicles.dat", "wb");
    if (file == NULL) {
        printf("Error: Could not save data!\n");
        return;
    }

    fwrite(&vehicleCount, sizeof(int), 1, file);
    fwrite(vehicles, sizeof(Vehicle), vehicleCount, file);
    fclose(file);
    printf("✓ Data saved successfully!\n");
}

// Generate parking report
void generateReport(Vehicle vehicles[], int vehicleCount) {
    printf("\n");
    printf("═══════════════════════════════════════════════════════════════\n");
    printf("                   PARKING REPORT\n");
    printf("═══════════════════════════════════════════════════════════════\n");

    FILE *file = fopen("data/report.txt", "w");
    if (file == NULL) {
        printf("Error: Could not create report file!\n");
        printf("═══════════════════════════════════════════════════════════════\n");
        return;
    }

    fprintf(file, "==============================================================\n");
    fprintf(file, "                 PARKING LOT REPORT\n");
    fprintf(file, "==============================================================\n\n");

    int totalVehicles = 0;
    int parkedVehicles = 0;
    int exitedVehicles = 0;
    double totalRevenue = 0;

    fprintf(file, "S.No\tRegistration\tOwner\tType\tStatus\tCharges\n");
    fprintf(file, "--------------------------------------------------------------\n");
    printf("S.No\tRegistration\tOwner\tType\tStatus\tCharges\n");
    printf("--------------------------------------------------------------\n");

    for (int i = 0; i < vehicleCount; i++) {
        totalVehicles++;
        if (vehicles[i].isExited) {
            exitedVehicles++;
            totalRevenue += vehicles[i].parkingCharges;
            fprintf(file, "%d\t%-12s\t%-15s\t%-5s\tEXITED\tRs. %.2f\n",
                    i + 1,
                    vehicles[i].registrationNumber,
                    vehicles[i].ownerName,
                    vehicles[i].vehicleType,
                    vehicles[i].parkingCharges);
            printf("%d\t%-12s\t%-15s\t%-5s\tEXITED\tRs. %.2f\n",
                   i + 1,
                   vehicles[i].registrationNumber,
                   vehicles[i].ownerName,
                   vehicles[i].vehicleType,
                   vehicles[i].parkingCharges);
        } else {
            parkedVehicles++;
            fprintf(file, "%d\t%-12s\t%-15s\t%-5s\tPARKED\t---\n",
                    i + 1,
                    vehicles[i].registrationNumber,
                    vehicles[i].ownerName,
                    vehicles[i].vehicleType);
            printf("%d\t%-12s\t%-15s\t%-5s\tPARKED\t---\n",
                   i + 1,
                   vehicles[i].registrationNumber,
                   vehicles[i].ownerName,
                   vehicles[i].vehicleType);
        }
    }

    fprintf(file, "\n==============================================================\n");
    fprintf(file, "SUMMARY\n");
    fprintf(file, "--------------------------------------------------------------\n");
    fprintf(file, "Total Vehicles: %d\n", totalVehicles);
    fprintf(file, "Parked Vehicles: %d\n", parkedVehicles);
    fprintf(file, "Exited Vehicles: %d\n", exitedVehicles);
    fprintf(file, "Total Revenue: Rs. %.2f\n", totalRevenue);
    fprintf(file, "==============================================================\n");

    printf("\n==============================================================\n");
    printf("SUMMARY\n");
    printf("--------------------------------------------------------------\n");
    printf("Total Vehicles: %d\n", totalVehicles);
    printf("Parked Vehicles: %d\n", parkedVehicles);
    printf("Exited Vehicles: %d\n", exitedVehicles);
    printf("Total Revenue: Rs. %.2f\n", totalRevenue);
    printf("==============================================================\n");
    printf("\n[+] Report saved to: data/report.txt\n");

    fclose(file);
}
