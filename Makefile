MCU = atmega32
F_CPU = 11059200UL
TARGET = main

FLASH_SIZE = 32768
SRAM_SIZE  = 2048

CC = avr-gcc
OBJCOPY = avr-objcopy
CFLAGS = -mmcu=$(MCU) -DF_CPU=$(F_CPU) -Os -Wall

all: $(TARGET).hex size

$(TARGET).elf: $(TARGET).c Makefile
	$(CC) $(CFLAGS) -o $(TARGET).elf $(TARGET).c

$(TARGET).hex: $(TARGET).elf
	$(OBJCOPY) -O ihex $(TARGET).elf $(TARGET).hex

clean:
	rm -f *.elf *.hex

flash: $(TARGET).hex
	avrdude -c usbasp -p m32 -U flash:w:$(TARGET).hex:i

size:
	@echo "=== For MCU ($(MCU)) ==="
	@avr-size $(TARGET).elf | awk 'NR==2 { 		flash=$$1+$$2; 		sram=$$2+$$3; 		printf "Flash: %d / $(FLASH_SIZE) bytes (%d%%)\nSRAM:  %d / $(SRAM_SIZE) bytes (%d%%)\n", 		flash, flash*100/$(FLASH_SIZE), sram, sram*100/$(SRAM_SIZE) 	}'
