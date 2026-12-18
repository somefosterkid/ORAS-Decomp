//@flags: fpreg
//! 0x0050CCA0 n_floatdiv
#include "Pawn/amx.h"

extern "C" cell n_floatdiv(AMX* amx, const cell* params)
{
    float result = amx_ctof(params[1]) / amx_ctof(params[2]);
    return amx_ftoc(result);
}
