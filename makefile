CC := g++ 
CFLAGS := -std=c++17 -Wall -Wextra -O2
SOURCES := $(wildcard *.cpp)
TARGET := passwordapp

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CC) $(CFLAGS) $(SOURCES) -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all run clean