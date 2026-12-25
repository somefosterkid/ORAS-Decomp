//! 0x0050DFAC n_numargs
#include "Pawn/amx.h"

extern "C" cell n_numargs(AMX* amx, const cell* params)
{
    AMX_HEADER* hdr = (AMX_HEADER*)amx->base;
    u8* data = amx->data ? amx->data : amx->base + hdr->dat;
    cell bytes = *(cell*)(data + amx->frm + 2 * sizeof(cell));
    return bytes / sizeof(cell);
}
