#ifndef PARKING_H
#define PARKING_H

#define MAX_SLOTS 50
#define MAX_VEHICLES 200
#define HOURLY_RATE 50.0  // Rs. per hour
#define SLOT_NAME_LEN 10
#define REG_NUM_LEN 20
#define OWNER_NAME_LEN 50

// Data structure for parking slot
typedef struct {
    int slotID;
    char slotName[SLOT_NAME_LEN];
    int isOccupied;
    char registrationNumber[REG_NUM_LEN];
} ParkingSlot;

// Data structure for vehicle record
typedef struct {
    char registrationNumber[REG_NUM_LEN];
    char ownerName[OWNER_NAME_LEN];
    char vehicleType[20];
    int entryHour;
    int entryMinute;
    int exitHour;
    int exitMinute;
    int slotID;
    double parkingCharges;
    int isExited;
} Vehicle;

// Slot Management Functions
void initializeSlots(ParkingSlot slots[]);
void displayAllSlots(ParkingSlot slots[]);
void displayAvailableSlots(ParkingSlot slots[]);
int findAvailableSlot(ParkingSlot slots[]);

// Vehicle Management Functions
void vehicleEntry(ParkingSlot slots[], Vehicle vehicles[], int *vehicleCount);
void vehicleExit(ParkingSlot slots[], Vehicle vehicles[], int vehicleCount);
void searchVehicle(Vehicle vehicles[], int vehicleCount);

// Billing Functions
double calculateCharges(int entryHour, int entryMinute, int exitHour, int exitMinute);

// Display Functions
void displayMenu();
void displayVehicleDetails(Vehicle v);

// File Management Functions
void saveVehicleData(Vehicle vehicles[], int vehicleCount);
void loadVehicleData(Vehicle vehicles[], int *vehicleCount);
void generateReport(Vehicle vehicles[], int vehicleCount);

// Utility Functions
int isValidRegistrationNumber(char reg[]);
int isSlotOccupied(ParkingSlot slots[], char reg[]);
int findVehicleByReg(Vehicle vehicles[], int vehicleCount, char reg[]);

#endif
