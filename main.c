#include <stdio.h>
#include <stdlib.h>
#include "headers/parking.h"

int main() {
    ParkingSlot slots[MAX_SLOTS];
    Vehicle vehicles[MAX_VEHICLES];
    int vehicleCount = 0;
    int choice;

    // Initialize system
    initializeSlots(slots);
    loadVehicleData(vehicles, &vehicleCount);

    printf("\n");
    printf("==============================================================\n");
    printf("    WELCOME TO PARKING LOT MANAGEMENT SYSTEM v1.0             \n");
    printf("           Efficient Parking Solution                          \n");
    printf("==============================================================\n");

    // Main loop
    while (1) {
        displayMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                vehicleEntry(slots, vehicles, &vehicleCount);
                break;

            case 2:
                vehicleExit(slots, vehicles, vehicleCount);
                break;

            case 3:
                displayAllSlots(slots);
                break;

            case 4:
                displayAvailableSlots(slots);
                break;

            case 5:
                searchVehicle(vehicles, vehicleCount);
                break;

            case 6:
                generateReport(vehicles, vehicleCount);
                break;

            case 7:
                saveVehicleData(vehicles, vehicleCount);
                printf("\n╔═══════════════════════════════════════════════════════════════╗\n");
                printf("║             Thank you for using the system!                  ║\n");
                printf("║                    Goodbye!                                  ║\n");
                printf("╚═══════════════════════════════════════════════════════════════╝\n\n");
                exit(0);

            default:
                printf("\n❌ Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
