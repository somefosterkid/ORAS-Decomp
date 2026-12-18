//@flags: fpregO2
//! 0x0050CC18 n_floatcmp
#include "Pawn/amx.h"

extern "C" cell n_floatcmp(AMX* amx, const cell* params)
{
    float a = amx_ctof(params[1]);
    float b = amx_ctof(params[2]);
    if (a == b)
        return 0;
    else if (a > b)
        return 1;
    else
        return -1;
}
