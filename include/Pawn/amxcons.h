#ifndef PAWN_AMXCONS_H
#define PAWN_AMXCONS_H

// Format state of the Pawn console module (amxcons, Apache License 2.0 as amx.h): what the printf-like natives
// hand to amx_printstring. Layout as the game's code fills it (7 words).

#include "types.h"
#include "Pawn/amx.h"

typedef struct tagAMX_FMTINFO {
    const cell *params;
    int numparams;
    int skip;
    int length;
    int (*f_putstr)(void *dest, const char *str);
    int (*f_putchar)(void *dest, char ch);
    void *user;
} AMX_FMTINFO;

#endif
