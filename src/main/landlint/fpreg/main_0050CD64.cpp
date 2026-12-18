//@flags: fpreg
//! 0x0050CD64 n_floatmul
#include "Pawn/amx.h"

extern "C" cell n_floatmul(AMX* amx, const cell* params)
{
    float result = amx_ctof(params[1]) * amx_ctof(params[2]);
    return amx_ftoc(result);
}
