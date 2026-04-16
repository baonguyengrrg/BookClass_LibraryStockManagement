CC = g++
CFLAGS = -c
TARGET = library
OBJECTS = Book.o main.o

# Build everything
all: $(TARGET)

# Link object files
$(TARGET): $(OBJECTS)
	$(CC) $(OBJECTS) -o $(TARGET).exe

# Compile Book.cpp
Book.o: Book.cpp Book.h
	$(CC) $(CFLAGS) Book.cpp

# Compile main.cpp
main.o: main.cpp Book.h
	$(CC) $(CFLAGS) main.cpp

# Run the program
run: $(TARGET)
	./$(TARGET).exe

# Clean up
clean:
	del /Q *.o *.exe

.PHONY: all run clean
