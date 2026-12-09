CC = gcc
CFLAGS = -Wall -Wextra -std=c99
TARGET = app

.PHONY: all clean

all: $(TARGET)

$(TARGET): main.o temp_api.o
	$(CC) $(CFLAGS) -o $(TARGET) main.o temp_api.o

main.o: main.c temp_api.h
	$(CC) $(CFLAGS) -c main.c

temp_api.o: temp_api.c temp_api.h
	$(CC) $(CFLAGS) -c temp_api.c

clean:
	rm -f *.o $(TARGET) $(TARGET).exe
