CC = clang
CFLAGS = -Wall -Wextra -std=c11

dz3: main.o vvod.o program.o functions.o
	$(CC) main.o vvod.o program.o functions.o -o dz3

main.o: main.c dz3.h
	$(CC) $(CFLAGS) -c main.c

vvod.o: vvod.c dz3.h
	$(CC) $(CFLAGS) -c vvod.c

program.o: program.c dz3.h
	$(CC) $(CFLAGS) -c program.c

functions.o: functions.c dz3.h
	$(CC) $(CFLAGS) -c functions.c

run: dz3
	./dz3

clean:
	rm -f *.o dz3

.PHONY: run clean
