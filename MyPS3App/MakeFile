# Define the name of your PS3 Homebrew App
TARGET		:=	MyFirstPS3App
TITLE		:=	My Custom PS3 Application
APPID		:=	TEST00001

# Tells the compiler to look at your main.c file
OBJS		:=	main.o

# Core build system configurations
PREFIX		:=	ppu-
CC			:=	$(PREFIX)gcc
OBJCOPY		:=	$(PREFIX)objcopy

all: $(TARGET).pkg

$(TARGET).elf: $(OBJS)
	$(CC) $(OBJS) -o $@

$(TARGET).bin: $(TARGET).elf
	$(OBJCOPY) -O binary $< $@

$(TARGET).pkg: $(TARGET).bin
	@echo "Packaging into a PS3 installer..."
	fshack $(TARGET).bin $(APPID) $(TITLE) $@

clean:
	rm -f $(OBJS) $(TARGET).elf $(TARGET).bin $(TARGET).pkg
