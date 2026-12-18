CC = clang

dz3: main.o vvod.o program.o functions.o
	$(CC) main.o vvod.o program.o functions.o -o dz3

main.o: main.c dz3.h
	$(CC) -c main.c

vvod.o: vvod.c dz3.h
	$(CC) -c vvod.c

program.o: program.c dz3.h
	$(CC) -c program.c

functions.o: functions.c dz3.h
	$(CC) -c functions.c

clean:
	rm -f *.o dz3

.PHONY: clean
