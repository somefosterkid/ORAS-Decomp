//@flags: fpreg
//! 0x0050CE78 n_floatsqroot
#include <math.h>
#include "Pawn/amx.h"
#include "Pawn/amx_libm.h"

extern "C" cell n_floatsqroot(AMX* amx, const cell* params)
{
    float a = amx_ctof(params[1]);
    a = (float)sqrt(a);
    if (a < 0) 
        return amx_RaiseError(amx, AMX_ERR_DOMAIN);
    return amx_ftoc(a);
}
