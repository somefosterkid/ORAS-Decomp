//@flags: fpreg
//! 0x0050CCB4 n_floatfract
#include <math.h>
#include "Pawn/amx.h"
#include "Pawn/amx_libm.h"

extern "C" cell n_floatfract(AMX* amx, const cell* params)
{
    float a = amx_ctof(params[1]);
    a = a - amx_floorf(a);
    return amx_ftoc(a);
}
