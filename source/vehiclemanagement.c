#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include "../headers/parking.h"

// Validate registration number format
int isValidRegistrationNumber(char reg[]) {
    if (strlen(reg) < 3 || strlen(reg) > 15) {
        return 0;
    }
    for (int i = 0; i < strlen(reg); i++) {
        if (!isalnum(reg[i]) && reg[i] != '-') {
            return 0;
        }
    }
    return 1;
}

// Check if vehicle is already parked
int isSlotOccupied(ParkingSlot slots[], char reg[]) {
    for (int i = 0; i < MAX_SLOTS; i++) {
        if (slots[i].isOccupied && strcmp(slots[i].registrationNumber, reg) == 0) {
            return 1;
        }
    }
    return 0;
}

// Find vehicle by registration number
int findVehicleByReg(Vehicle vehicles[], int vehicleCount, char reg[]) {
    for (int i = 0; i < vehicleCount; i++) {
        if (strcmp(vehicles[i].registrationNumber, reg) == 0 && !vehicles[i].isExited) {
            return i;
        }
    }
    return -1;
}

// Vehicle entry
void vehicleEntry(ParkingSlot slots[], Vehicle vehicles[], int *vehicleCount) {
    if (*vehicleCount >= MAX_VEHICLES) {
        printf("\n❌ Maximum vehicle capacity reached!\n");
        return;
    }

    printf("\n");
    printf("==============================================================\n");
    printf("                   VEHICLE ENTRY\n");
    printf("==============================================================\n");

    int slotIndex = findAvailableSlot(slots);
    if (slotIndex == -1) {
        printf("[!] No available slots!\n");
        printf("==============================================================\n");
        return;
    }

    Vehicle newVehicle;
    
    printf("Enter Registration Number: ");
    scanf("%s", newVehicle.registrationNumber);
    
    if (!isValidRegistrationNumber(newVehicle.registrationNumber)) {
        printf("[!] Invalid registration number format!\n");
        printf("==============================================================\n");
        return;
    }

    if (isSlotOccupied(slots, newVehicle.registrationNumber)) {
        printf("[!] Vehicle already parked!\n");
        printf("==============================================================\n");
        return;
    }

    printf("Enter Owner Name: ");
    getchar();
    fgets(newVehicle.ownerName, OWNER_NAME_LEN, stdin);
    newVehicle.ownerName[strcspn(newVehicle.ownerName, "\n")] = 0;

    printf("Enter Vehicle Type (Car/Bike/Truck): ");
    scanf("%s", newVehicle.vehicleType);

    printf("Enter Entry Time (HH MM): ");
    scanf("%d %d", &newVehicle.entryHour, &newVehicle.entryMinute);

    // Allocate slot
    slots[slotIndex].isOccupied = 1;
    strcpy(slots[slotIndex].registrationNumber, newVehicle.registrationNumber);
    newVehicle.slotID = slots[slotIndex].slotID;
    newVehicle.isExited = 0;
    newVehicle.parkingCharges = 0;

    vehicles[*vehicleCount] = newVehicle;
    (*vehicleCount)++;

    printf("\n[+] Vehicle parked successfully!\n");
    printf("Slot Allocated: %s (ID: %d)\n", slots[slotIndex].slotName, slots[slotIndex].slotID);
    printf("==============================================================\n");
}

// Vehicle exit
void vehicleExit(ParkingSlot slots[], Vehicle vehicles[], int vehicleCount) {
    printf("\n");
    printf("==============================================================\n");
    printf("                   VEHICLE EXIT\n");
    printf("==============================================================\n");

    char regNum[REG_NUM_LEN];
    printf("Enter Registration Number: ");
    scanf("%s", regNum);

    int vehicleIndex = findVehicleByReg(vehicles, vehicleCount, regNum);
    if (vehicleIndex == -1) {
        printf("[!] Vehicle not found!\n");
        printf("==============================================================\n");
        return;
    }

    printf("Enter Exit Time (HH MM): ");
    scanf("%d %d", &vehicles[vehicleIndex].exitHour, &vehicles[vehicleIndex].exitMinute);

    vehicles[vehicleIndex].parkingCharges = calculateCharges(
        vehicles[vehicleIndex].entryHour,
        vehicles[vehicleIndex].entryMinute,
        vehicles[vehicleIndex].exitHour,
        vehicles[vehicleIndex].exitMinute
    );

    // Free the slot
    for (int i = 0; i < MAX_SLOTS; i++) {
        if (slots[i].slotID == vehicles[vehicleIndex].slotID) {
            slots[i].isOccupied = 0;
            strcpy(slots[i].registrationNumber, "");
            break;
        }
    }

    vehicles[vehicleIndex].isExited = 1;

    printf("\n[+] Vehicle exited successfully!\n");
    printf("Registration: %s\n", vehicles[vehicleIndex].registrationNumber);
    printf("Parking Duration: %d:%02d to %d:%02d\n",
           vehicles[vehicleIndex].entryHour,
           vehicles[vehicleIndex].entryMinute,
           vehicles[vehicleIndex].exitHour,
           vehicles[vehicleIndex].exitMinute);
    printf("Parking Charges: Rs. %.2f\n", vehicles[vehicleIndex].parkingCharges);
    printf("==============================================================\n");
}

// Search vehicle
void searchVehicle(Vehicle vehicles[], int vehicleCount) {
    printf("\n");
    printf("==============================================================\n");
    printf("                  SEARCH VEHICLE\n");
    printf("==============================================================\n");

    char regNum[REG_NUM_LEN];
    printf("Enter Registration Number: ");
    scanf("%s", regNum);

    int found = 0;
    for (int i = 0; i < vehicleCount; i++) {
        if (strcmp(vehicles[i].registrationNumber, regNum) == 0) {
            displayVehicleDetails(vehicles[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("[!] Vehicle record not found!\n");
    }
    printf("==============================================================\n");
}
