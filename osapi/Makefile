flags=-O2 -Wall -std=c1x -I.
ldflags=

.PHONY: clean

all: clean osapi.o 

# osapi: osapi.o
# 	cc $(flags) $^ -o $@ $(ldflags)

osapi.o: osapi.c osapi.h
	gcc $(flags) -c $<

clean:
	rm -f *.o 