CC = gcc
CFLAGS = -ansi -Wall -Wextra -Wpedantic -std=c99
INCLUDES = -Iinclude 
SOURCES = sudoku.c print.c clear.c find.c safe.c solve.c
TARGET = project
SAMPLE = data.dat output.txt

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CC) $(CFLAGS) $(INCLUDES) $(SOURCES) -o $(TARGET)

clean:
	rm -f $(TARGET)
run: $(TARGET)
	./$(TARGET) $(SAMPLE)

.PHONY: all clean run
