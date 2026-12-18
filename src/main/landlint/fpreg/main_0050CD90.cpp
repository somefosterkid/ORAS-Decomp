//@flags: fpreg
//! 0x0050CD90 n_floatround
#include <math.h>
#include "Pawn/amx.h"
#include "Pawn/amx_libm.h"

extern "C" cell n_floatround(AMX* amx, const cell* params)
{
    float a = amx_ctof(params[1]);
    switch (params[2]) {
    case 1:
        a = amx_floorf(a);
        break;
    case 2:
        a = amx_ceilf(a);
        break;
    case 3:
        if (a >= 0.0)
            a = amx_floorf(a);
        else
            a = amx_ceilf(a);
        break;
    default:
        a = (float)amx_floor((double)a + .5);
        break;
    }
    return (cell)a;
}
