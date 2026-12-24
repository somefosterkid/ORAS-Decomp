//! 0x003AB2BC sub_main_003AB2BC
#include "types.h"
#include "Unk_main_vtable_005DE6D8.h"
extern "C" void sub_main_003AB2BC(Unk_main_vtable_005DE6D8 *self)
{
    AMX *amx = &self->m_amx;
    if (amx->base != 0) {
        amx_Cleanup(amx);
        delete[] amx->base;
        amx->base = 0;
        self->m_88 = 0;
    }
}
