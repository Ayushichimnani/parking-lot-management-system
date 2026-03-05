CC = gcc
CFLAGS = -Wall -std=c99 -lm
TARGET = parking.exe
SOURCES = main.c source/slotmanagement.c source/vehiclemanagement.c \
          source/billing.c source/display.c source/filemanagement.c
OBJECTS = $(SOURCES:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $@ $^
	@echo Build complete: $(TARGET)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	del /Q $(OBJECTS) $(TARGET) 2>nul || echo Clean complete

run: $(TARGET)
	$(TARGET)

.PHONY: all clean run
