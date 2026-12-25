//! 0x00522D34 n_setarg
#include "Pawn/amx.h"

extern "C" cell n_setarg(AMX* amx, const cell* params)
{
    AMX_HEADER* hdr = (AMX_HEADER*)amx->base;
    u8* data = amx->data ? amx->data : amx->base + hdr->dat;
    cell value = *(cell*)(data + amx->frm + ((int)params[1] + 3) * sizeof(cell));
    value += params[2] * sizeof(cell);
    if (value < 0 || (value >= amx->hea && value < amx->stk))
        return 0;
    *(cell*)(data + value) = params[3];
    return 1;
}
