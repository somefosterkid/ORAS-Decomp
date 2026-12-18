//@flags: fpreg
//! 0x0050CC44 n_floatcos
#include <math.h>
#include "Pawn/amx.h"
#include "Pawn/amx_libm.h"

#define PI 3.1415926535897932384626433832795

static float ToRadians(float angle, int radix)
{
    switch (radix) {
    case 1:
        return (float)(angle * PI / 180.0);
    case 2:
        return (float)(angle * PI / 200.0);
    default:
        return angle;
    }
}

extern "C" cell n_floatcos(AMX* amx, const cell* params)
{
    float a = amx_ctof(params[1]);
    a = ToRadians(a, params[2]);
    a = amx_cosf(a);
    return amx_ftoc(a);
}
