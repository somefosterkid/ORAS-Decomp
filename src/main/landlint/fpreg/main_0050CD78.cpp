//@flags: fpreg
//! 0x0050CD78 n_floatpower
#include <math.h>
#include "Pawn/amx.h"
#include "Pawn/amx_libm.h"

extern "C" cell n_floatpower(AMX* amx, const cell* params)
{
    float a = amx_ctof(params[1]);
    float b = amx_ctof(params[2]);
    a = amx_powf(a, b);
    return amx_ftoc(a);
}
