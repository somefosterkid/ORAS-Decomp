//! 0x00527834 n_swapchars
#include "Pawn/amx.h"

extern "C" cell n_swapchars(AMX* amx, const cell* params)
{
    union {
        cell c;
        u8 b[4];
    } value;
    value.c = params[1];
    u8 t = value.b[0];
    value.b[0] = value.b[3];
    value.b[3] = t;
    t = value.b[1];
    value.b[1] = value.b[2];
    value.b[2] = t;
    return value.c;
}
