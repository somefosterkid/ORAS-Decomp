//@flags: fpreg
//! code.bin:0x0045CC24 sub_0045CC24
#include "types.h"
#include "main/Unk_0045CC24.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5EE0.h"

extern const u32 data_0058DD14[];
extern const u32 data_0058DD20[];

void sub_0045CC24(Unk_0045CC24 *self)
{
    sub_003016E0(self->m_counts, 0x420);
    for (u32 i = 0; i < 3; i++)
        self->SetBit(data_0058DD14[i]);
    { u8 *g_2b9 = &self->m_2b9; (*g_2b9) = 0x12;
    for (u32 i = 0; i < 8; i++)
        self->AddCount(data_0058DD20[i]);
    for (s32 i = 0; i < 30; i++)
        self->m_entries[i].m_0 = 0xff; }
}
