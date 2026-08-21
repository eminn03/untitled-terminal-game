CC = gcc

TARGET = build/untitled-terminal-game
SRC = src/*.c src/systems/*.c src/maps/*.c src/entities/*.c
INC = include

CFLAGS = -Wall -Wextra -Wshadow -O2
LFLAGS = -I$(INC)


$(TARGET): $(SRC)
	$(CC) $(SRC) -o $(TARGET) $(CFALGS) $(LFLAGS)

run:
	./$(TARGET)

clean:
	rm -rf build/*
