CC = gcc
CFLAGS = -Wall -Wextra -Icommands

# Automatically finds main.c and all .c files in commands/
SRCS = main.c $(wildcard commands/*.c)
OBJS = $(SRCS:.c=.o)
TARGET = main

all: $(TARGET)

# Links all object (.o) files into the final executable
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

# Compiles each .c file into a .o file
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)
