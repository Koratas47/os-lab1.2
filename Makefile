CC = gcc
CFLAGS = -Iinclude -Wall -g
SRC = src/main.c src/stats.c src/arraylist.c
OBJ = $(SRC:.c=.o)
TARGET = build/app

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ) $(TARGET)
