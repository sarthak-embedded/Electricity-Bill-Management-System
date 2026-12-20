CC = gcc
CFLAGS = -Wall -Wextra -std=c11

all:
	$(CC) $(CFLAGS) main.c electricity_billl.c -o electricity_bill.exe

run: all
	./electricity_bill.exe

clean:
	del /Q electricity_bill.exe 2>NUL

.PHONY: all run clean