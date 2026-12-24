//@flags: fpreg
//! 0x003AB4C0 _ZN24Unk_main_vtable_005DE6D8D1Ev
#include "types.h"
#include "Unk_main_vtable_005DE6D8.h"
Unk_main_vtable_005DE6D8::~Unk_main_vtable_005DE6D8()
{
    AMX *amx = &m_amx;
    if (amx->base != 0) {
        amx_Cleanup(amx);
        delete[] amx->base;
        amx->base = 0;
        m_88 = 0;
    }
}
