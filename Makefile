CC = gcc

TARGET = build/untitled-terminal-game
SRC = src
INC = include

CFLAGS = -Wall -Wextra -Wshadow -O2
LFLAGS = -I$(INC)


$(TARGET): $(SRC)
	$(CC) $(SRC)/*.c -o $(TARGET) $(CFALGS) $(LFLAGS)

run:
	./$(TARGET)

clean:
	rm -rf build/*
