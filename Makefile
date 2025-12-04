.PHONY: test clean
FLAGS=-Wall
all:temp
main.o: main.c
	gcc-Wall -Wextra -c main.c
convert.o: convert.c
	gcc -c convert.c
temp: main.o convert.o
	gcc main.o convert.o -o temp
clean:
	rm temp *.o temp
test: temp
	./temp -c 100
	./temp -f 32
