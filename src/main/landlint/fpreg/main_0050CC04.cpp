//@flags: fpreg
//! 0x0050CC04 n_floatadd
#include "Pawn/amx.h"

extern "C" cell n_floatadd(AMX* amx, const cell* params)
{
    float result = amx_ctof(params[1]) + amx_ctof(params[2]);
    return amx_ftoc(result);
}
