#include <stdio.h>
#include <math.h>
#include "../headers/parking.h"

// Calculate parking charges based on entry and exit times
double calculateCharges(int entryHour, int entryMinute, int exitHour, int exitMinute) {
    int totalMinutes;
    
    // Calculate total minutes parked
    if (exitHour >= entryHour) {
        totalMinutes = (exitHour - entryHour) * 60 + (exitMinute - entryMinute);
    } else {
        // Handle overnight parking (next day)
        totalMinutes = ((24 - entryHour + exitHour) * 60) + (exitMinute - entryMinute);
    }

    // If negative, add 24 hours
    if (totalMinutes < 0) {
        totalMinutes += 24 * 60;
    }

    // Calculate hours (minimum 1 hour charge)
    double hours = (totalMinutes > 0) ? ceil(totalMinutes / 60.0) : 1;
    
    double charges = hours * HOURLY_RATE;
    return charges;
}

// Display billing information
void displayBillingInfo(double charges) {
    printf("\n");
    printf("═══════════════════════════════════════════════════════════════\n");
    printf("                    BILLING INFORMATION\n");
    printf("═══════════════════════════════════════════════════════════════\n");
    printf("Hourly Rate: Rs. %.2f/hour\n", HOURLY_RATE);
    printf("Total Charges: Rs. %.2f\n", charges);
    printf("═══════════════════════════════════════════════════════════════\n");
}
