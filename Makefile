.PHONY: test clean
GCC_FLAGS=-Wall -Wextra
all:temp
main.o: main.c
	gcc $(GCC_FLAGS) -c main.c
convert.o: convert.c
	gcc $(GCC_FLAGS) -c convert.c
temp: main.o convert.o
	gcc main.o convert.o -o temp
clean:
	rm temp *.o temp
test: temp
	./temp -c 100
	./temp -f 32
