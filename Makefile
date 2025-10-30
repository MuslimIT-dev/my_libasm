CC = gcc
AS = nasm
CFLAGS = -Wall -Wextra -std=c99
TARGET = test_cfuncs
C_SRCS = main.c
S_SRCS = cfuncs.S

C_OBJS = $(C_SRCS:.c=.o)
S_OBJS = $(S_SRCS:.S=.o)

all: $(TARGET)

$(TARGET): $(C_OBJS) $(S_OBJS)
	$(CC) $(LDFLAGS) -o $(TARGET) $(C_OBJS) $(S_OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

%.o: %.S
	$(AS) -f elf64 $< -o $@

clean:
	rm -f $(TARGET) $(C_OBJS) $(S_OBJS)