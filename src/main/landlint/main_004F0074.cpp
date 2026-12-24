//! 0x004F0074 _ZThn12_N23Unk_main_004F0074_Owner4SendEi
#include "types.h"
#include "main/Unk_sub_main_004F0074.h"

void Unk_main_004F0074_Owner::Send(s32 a1)
{
    for (u32 i = 0; i < 4; i++) {
        if (m_38[i]) m_38[i]->vf2(a1);
    }
}
