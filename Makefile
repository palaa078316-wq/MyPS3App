TARGET		:=	MyFirstPS3App
OBJS		:=	main.o

PREFIX		:=	ppu-
CC			:=	$(PREFIX)gcc
OBJCOPY		:=	$(PREFIX)objcopy

all: $(TARGET).bin

$(TARGET).elf: $(OBJS)
	$(CC) $(OBJS) -o $@

$(TARGET).bin: $(TARGET).elf
	$(OBJCOPY) -O binary $< $@

clean:
	rm -f $(OBJS) $(TARGET).elf $(TARGET).bin
