CC=arm-linux-gcc
C_SOURCE=$(wildcard ./src/*.c)

include_path=-I ./include
lib_path=-L ./lib -lghy

TARGET=./bin/main

$(TARGET):$(C_SOURCE)
	$(CC) $^ -o $@ $(include_path) $(lib_path)
	
.PHONY=clean

clean:
	$(RM) $(TARGET)