//! 0x0050A7E8 n_getarg
#include "Pawn/amx.h"

extern "C" cell n_getarg(AMX* amx, const cell* params)
{
    AMX_HEADER* hdr = (AMX_HEADER*)amx->base;
    u8* data = amx->data ? amx->data : amx->base + hdr->dat;
    cell value = *(cell*)(data + amx->frm + ((int)params[1] + 3) * sizeof(cell));
    value += params[2] * sizeof(cell);
    value = *(cell*)(data + value);
    return value;
}
