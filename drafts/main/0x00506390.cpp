//! 0x00506390 amx_Register
#include <stdint.h>
#include "Pawn/amx.h"

extern "C" int sub_main_001027F0(char* buffer, const char* format, ...);

// The game's native tables hold a hash of the name (h = h * 131 ^ c) in AMX_FUNCSTUB::nameofs; the
// hashes of the registered list are built in the free heap of the machine.
extern "C" int amx_Register(AMX* amx, const AMX_NATIVE_INFO* list, int number)
{
    AMX_HEADER* hdr = (AMX_HEADER*)amx->base;
    u8* data = amx->data;
    cell hea = amx->hea;
    if (data == NULL)
        data = amx->base + hdr->dat;
    AMX_FUNCSTUB* func = (AMX_FUNCSTUB*)(amx->base + hdr->natives);
    int numnatives = (hdr->libraries - hdr->natives) / hdr->defsize;
    u32* hashes = (u32*)(data + hea);
    int err = AMX_ERR_NONE;

    if (list != NULL) {
        for (int i = 0; list[i].name != NULL && (i < number || number == -1); i++) {
            u32 hash = 0;
            for (const char* name = list[i].name; *name != '\0'; name++)
                hash = hash * 131 ^ (s8)*name;
            hashes[i] = hash;
        }
    }
    for (int i = 0; i < numnatives; i++) {
        if (func->address == 0) {
            if (list != NULL) {
                int j = 0;
                while (list[j].name != NULL && (j < number || number == -1)) {
                    if (hashes[j] == func->nameofs) {
                        if (list[j].func != NULL) {
                            func->address = (u32)(uintptr_t)list[j].func;
                            goto next;
                        }
                        break;
                    }
                    j++;
                }
            }
            err = AMX_ERR_NOTFOUND;
            if (list == NULL) {
                char buffer[16];
                sub_main_001027F0(buffer, "...", &func->nameofs);
            }
        }
    next:
        func = (AMX_FUNCSTUB*)((u8*)func + hdr->defsize);
    }
    if (err == AMX_ERR_NONE)
        amx->flags |= AMX_FLAG_NTVREG;
    return err;
}
