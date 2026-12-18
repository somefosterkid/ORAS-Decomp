//@flags: fpreg
//! 0x0050CCD8 n_floatlog
#include <math.h>
#include "Pawn/amx.h"
#include "Pawn/amx_libm.h"

extern "C" cell n_floatlog(AMX* amx, const cell* params)
{
    float value = amx_ctof(params[1]);
    float base = amx_ctof(params[2]);
    if (value <= 0.0 || base <= 0) 
        return amx_RaiseError(amx, AMX_ERR_DOMAIN);
    if (base == 10.0)
        value = amx_log10f(value);
    else
        value = amx_logf(value) / amx_logf(base);
    return amx_ftoc(value);
}
