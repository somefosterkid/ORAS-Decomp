//! 0x00506134 amx_Push
#include <stdint.h>
#include "Pawn/amx.h"

extern "C" int amx_Push(AMX* amx, cell value)
{
    if (amx->hea + 16 * (cell)sizeof(cell) > amx->stk)
        return AMX_ERR_STACKERR;
    AMX_HEADER* hdr = (AMX_HEADER*)amx->base;
    u8* data = (amx->data != NULL) ? amx->data : amx->base + hdr->dat;
    amx->stk -= sizeof(cell);
    amx->paramcount += 1;
    *(cell*)(data + amx->stk) = value;

    ucell stackUsed = amx->stp - amx->stk;
    ucell heapUsed = amx->hea - amx->hlw;
    if (amx->maxStackUsed < stackUsed)
        amx->maxStackUsed = stackUsed;
    if (amx->maxHeapUsed < heapUsed)
        amx->maxHeapUsed = heapUsed;
    return AMX_ERR_NONE;
}
