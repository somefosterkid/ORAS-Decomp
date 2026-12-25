//@flags: fpreg
//! 0x0050CBE4 n_floatabs
#include "Pawn/amx.h"

extern "C" cell n_floatabs(AMX* amx, const cell* params)
{
    float a = amx_ctof(params[1]);
    a = (a >= 0) ? a : -a;
    return amx_ftoc(a);
}
