# pdp11emu - PDP-11 emulator
# See LICENSE file for copyright and license details.

include config.mk

SRC = main.c debug.c terminal.c system.c memory.c processor.c rk11.c dl11.c kw11l.c mmu.c cycle_accuracy.c
OBJ = ${SRC:.c=.o}

all: pdp11emu

.c.o:
	${CC} -c ${CFLAGS} $<

pdp11emu: ${OBJ}
	${CC} -o $@ ${OBJ} ${LDFLAGS}

debug: ${OBJ}
	${CC} -g -o $@ ${OBJ} ${LDFLAGS}

clean:
	rm -f pdp11emu debug *.o
