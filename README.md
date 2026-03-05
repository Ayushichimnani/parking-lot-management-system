# PARKING LOT MANAGEMENT SYSTEM

## Project Overview
A comprehensive C-based parking lot management system designed to efficiently manage vehicle parking operations, including entry/exit tracking, slot allocation, and billing calculations.

## Features
✓ **Vehicle Entry Management** - Register vehicles with automatic slot allocation
✓ **Vehicle Exit Processing** - Record exit time and calculate parking charges
✓ **Slot Management** - View all slots, available slots, and slot status
✓ **Vehicle Search** - Search for vehicles by registration number
✓ **Billing System** - Automatic hourly-based charge calculation
✓ **Report Generation** - Generate comprehensive parking reports
✓ **Data Persistence** - Save and load vehicle records from files

## Project Structure
```
project-1/
├── main.c                      # Main program entry point
├── headers/
│   └── parking.h              # Header file with data structures
├── source/
│   ├── slotmanagement.c       # Slot management functions
│   ├── vehiclemanagement.c    # Vehicle entry/exit/search
│   ├── billing.c              # Billing calculations
│   ├── display.c              # Display functions
│   └── filemanagement.c       # File handling & reports
├── data/                       # Data storage directory
│   ├── vehicles.dat           # Vehicle records database
│   └── report.txt             # Generated reports
├── SYNOPSIS.txt               # Project synopsis
├── README.md                  # This file
├── Makefile                   # Build configuration
└── compile.bat                # Windows batch compile script
```

## Module Descriptions

### 1. Slot Management Module
- Initialize parking slots
- Display all slots with status
- Show available slots
- Automatic slot allocation

### 2. Vehicle Management Module
- Vehicle entry with validation
- Vehicle exit processing
- Vehicle search functionality
- Registration number validation

### 3. Billing Module
- Calculate hourly parking charges
- Support for overnight parking
- Minimum 1-hour charge policy
- Configurable hourly rate (Default: Rs. 50/hour)

### 4. File Management Module
- Persistent data storage
- Vehicle record serialization
- Report generation and export
- Data backup functionality

### 5. Display Module
- User-friendly menu interface
- Formatted table outputs
- Detailed vehicle information display

## Requirements
- C Compiler (GCC, MinGW, MSVC)
- Windows Operating System
- Minimum 2GB RAM
- 100MB free disk space

## Compilation & Execution

### Windows (Command Prompt)
```bash
# Using Makefile (if MinGW installed)
mingw32-make

# Using batch script
compile.bat

# Or direct compilation
gcc -o parking.exe main.c source/slotmanagement.c source/vehiclemanagement.c ^
    source/billing.c source/display.c source/filemanagement.c -lm
```

### Execution
```bash
parking.exe
```

## Supported Platforms
- Visual Studio 2019+
- Code::Blocks
- Dev-C++
- GCC/MinGW
- Turbo C++ (with modifications)

## Configuration
Edit the constants in `headers/parking.h`:
- `MAX_SLOTS` - Maximum parking slots (default: 50)
- `MAX_VEHICLES` - Maximum vehicle records (default: 200)
- `HOURLY_RATE` - Parking charge per hour (default: 50.0)

## Data Structures

### ParkingSlot
- slotID: Unique slot identifier
- slotName: Display name (A1, A2, etc.)
- isOccupied: Occupancy status
- registrationNumber: Vehicle registration

### Vehicle
- registrationNumber: Vehicle ID
- ownerName: Owner's name
- vehicleType: Car/Bike/Truck
- entryHour/Minute: Entry timestamp
- exitHour/Minute: Exit timestamp
- slotID: Assigned slot
- parkingCharges: Calculated charges
- isExited: Exit status

## Sample Usage

1. **Vehicle Entry**
   - Select option 1
   - Enter registration number
   - Enter owner details
   - System auto-assigns slot

2. **Vehicle Exit**
   - Select option 2
   - Enter registration number
   - Enter exit time
   - System calculates charges

3. **View Slots**
   - Select option 3/4 to view all or available slots

4. **Generate Report**
   - Select option 6 to create parking report
   - Report saved to `data/report.txt`

## File Storage
- **vehicles.dat**: Binary file containing all vehicle records
- **report.txt**: Text file with parking statistics and revenue

## Billing Calculation
- Minimum charge: 1 hour
- Rate: Rs. 50/hour (configurable)
- Formula: ceil(duration_in_minutes / 60) * HOURLY_RATE

## Future Enhancements
- Add vehicle type-based pricing
- Implement reserved slots feature
- Add membership discount system
- Email/SMS notifications
- Web-based interface
- Database integration

## Author Notes
This is a console-based system focusing on core functionality.
For production use, consider adding:
- Input validation improvements
- Error handling enhancement
- Multi-level user authentication
- Advanced reporting features

## License
Educational Project - Free for learning and modification

## Support
For issues or queries, refer to the SYNOPSIS.txt file for referenced books and resources.
