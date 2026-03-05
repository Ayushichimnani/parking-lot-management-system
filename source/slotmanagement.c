#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include "../headers/parking.h"

// Initialize all parking slots
void initializeSlots(ParkingSlot slots[]) {
    for (int i = 0; i < MAX_SLOTS; i++) {
        slots[i].slotID = i + 1;
        sprintf(slots[i].slotName, "A%d", i + 1);
        slots[i].isOccupied = 0;
        strcpy(slots[i].registrationNumber, "");
    }
}

// Display all slots with their status
void displayAllSlots(ParkingSlot slots[]) {
    printf("\n");
    printf("==============================================================\n");
    printf("                 ALL PARKING SLOTS STATUS\n");
    printf("==============================================================\n");
    printf("Slot ID\t\tSlot Name\tStatus\t\t\tRegistration\n");
    printf("--------------------------------------------------------------\n");
    
    for (int i = 0; i < MAX_SLOTS; i++) {
        printf("%-8d\t%-10s\t%-15s\t%-15s\n",
               slots[i].slotID,
               slots[i].slotName,
               slots[i].isOccupied ? "OCCUPIED" : "AVAILABLE",
               slots[i].isOccupied ? slots[i].registrationNumber : "-");
    }
    printf("==============================================================\n");
}

// Display available slots
void displayAvailableSlots(ParkingSlot slots[]) {
    printf("\n");
    printf("==============================================================\n");
    printf("                 AVAILABLE PARKING SLOTS\n");
    printf("==============================================================\n");
    
    int availableCount = 0;
    printf("Available Slots: ");
    for (int i = 0; i < MAX_SLOTS; i++) {
        if (!slots[i].isOccupied) {
            printf("%s  ", slots[i].slotName);
            availableCount++;
        }
    }
    printf("\n\nTotal Available: %d / %d\n", availableCount, MAX_SLOTS);
    printf("==============================================================\n");
}

// Find an available slot
int findAvailableSlot(ParkingSlot slots[]) {
    for (int i = 0; i < MAX_SLOTS; i++) {
        if (!slots[i].isOccupied) {
            return i;
        }
    }
    return -1;  // No slot available
}
