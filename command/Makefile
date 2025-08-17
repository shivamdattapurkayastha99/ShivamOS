flags=-O2 -Wall -std=c1x -I../osapi
ldflags=

.PHONY: clean

all: clean command.com
osapi:../osapi/osapi.o
$(MAKE) -c ../osapi


command.com: command.o ../osapi/osapi.o
	gcc $(flags) $^ -o $@ $(ldflags) 

command.o: command.c command.h
	gcc $(flags) -c $<

../osapi/osapi.o: ../osapi/osapi.c
	gcc $(flags) -c $< -o $@

clean:
	rm -f *.o command.com ../osapi/osapi.o