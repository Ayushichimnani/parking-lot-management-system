#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include "../headers/parking.h"

// Display menu
void displayMenu() {
    printf("\n");
    printf("==============================================================\n");
    printf("          PARKING LOT MANAGEMENT SYSTEM v1.0                 \n");
    printf("==============================================================\n");
    printf("\n1. Vehicle Entry\n");
    printf("2. Vehicle Exit\n");
    printf("3. View All Slots\n");
    printf("4. View Available Slots\n");
    printf("5. Search Vehicle\n");
    printf("6. Generate Report\n");
    printf("7. Exit System\n");
    printf("\nEnter your choice (1-7): ");
}

// Display vehicle details
void displayVehicleDetails(Vehicle v) {
    printf("\n");
    printf("--------------------------------------------------------------\n");
    printf("Registration Number: %s\n", v.registrationNumber);
    printf("Owner Name: %s\n", v.ownerName);
    printf("Vehicle Type: %s\n", v.vehicleType);
    printf("Slot ID: %d\n", v.slotID);
    printf("Entry Time: %02d:%02d\n", v.entryHour, v.entryMinute);
    if (v.isExited) {
        printf("Exit Time: %02d:%02d\n", v.exitHour, v.exitMinute);
        printf("Parking Charges: Rs. %.2f\n", v.parkingCharges);
        printf("Status: EXITED\n");
    } else {
        printf("Exit Time: --:--\n");
        printf("Parking Charges: Pending\n");
        printf("Status: PARKED\n");
    }
    printf("--------------------------------------------------------------\n");
}
