//! 0x00507DC0 n_clamp
#include "Pawn/amx.h"

extern "C" cell n_clamp(AMX* amx, const cell* params)
{
    cell value = params[1];
    if (params[2] > params[3])
        amx_RaiseError(amx, AMX_ERR_NATIVE);
    if (value < params[2])
        value = params[2];
    else if (value > params[3])
        value = params[3];
    return value;
}
