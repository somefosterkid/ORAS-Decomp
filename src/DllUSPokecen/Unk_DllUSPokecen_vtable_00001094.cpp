#include "Unk_DllUSPokecen_vtable_00001094.h"
#include "proto/f_DllUSPokecen_00000240.h"
#include "proto/f_DllUSPokecen_00000198.h"
#include "proto/f_DllUSPokecen_00000190.h"
#include "proto/f_DllUSPokecen_00000188.h"
#include "proto/f_DllUSPokecen_00000180.h"

extern const u8 g_PokecenCounts[2];

//! DllUSPokecen:0x00000800 _ZN32Unk_DllUSPokecen_vtable_000010947SetFlagEi
void Unk_DllUSPokecen_vtable_00001094::SetFlag(int idx)
{
    if ((u32)idx < 2 && m_1c[idx] == 0) {
        m_1c[idx] = 1;
        return;
    }
    f_DllUSPokecen_00000240(0, 0, 0);
}

//! DllUSPokecen:0x00000ABC _ZN32Unk_DllUSPokecen_vtable_0000109411IsFlagClearEi
bool Unk_DllUSPokecen_vtable_00001094::IsFlagClear(int idx)
{
    if ((u32)idx < 2)
        return m_1c[idx] == 0;
    f_DllUSPokecen_00000240(0, 0, 0);
    return true;
}

