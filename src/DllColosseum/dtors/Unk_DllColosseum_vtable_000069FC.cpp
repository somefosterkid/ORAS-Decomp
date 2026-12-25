//@flags: fpreg
#include "DllColosseum/Unk_DllColosseum_vtable_000069FC.h"
#include "DllColosseum/Unk_DllColosseum_vtable_00006998.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EDF8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"
#include "main/Unk_main_vtable_005D4794.h"

//! DllColosseum:0x00005350 _ZN32Unk_DllColosseum_vtable_000069FCD1Ev
//! DllColosseum:0x000052E4 _ZN32Unk_DllColosseum_vtable_000069FCD0Ev
Unk_DllColosseum_vtable_000069FC::~Unk_DllColosseum_vtable_000069FC()
{
    if (m_24) {
        delete m_24;
        m_24 = 0;
    }
    sub_003AA244(m_20);
}
