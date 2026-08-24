CC = gcc

TARGET = build/untitled-terminal-game
SRC = $(shell find src -type f -name '*.c')
INC = include

CFLAGS = -Wall -Wextra -Wshadow -Wpedantic -Werror -O2 
LFLAGS = -I$(INC)


all: $(TARGET)

$(TARGET): $(SRC)
	@mkdir -p build
	$(CC) $(SRC) -o $(TARGET) $(CFLAGS) $(LFLAGS)

run:
	@./$(TARGET)

clean:
	rm -rf build
