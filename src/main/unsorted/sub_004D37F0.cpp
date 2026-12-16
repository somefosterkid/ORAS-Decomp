//@flags: fpreg
#include "main/Unk_004D37F0.h"

extern bool sub_004D3078(const void*);
extern bool sub_004D3024(const void*, u32);
extern bool sub_004D34C0(const void*);
extern u32 sub_0011F074(u32, u32, u32);
extern void sub_004C98CC(u32, u32, u32);

void* Unk_004D37F0::GetSlot(u32 i)
{
    if (i < 6) return m_slots[i];
    sub_0011F074(0, 0, 0);
    return 0;
}

// index of the first slot that qualifies for the mode, 6 when none
//! code.bin:0x004D37F0 sub_004D37F0
u32 Unk_004D37F0::sub_004D37F0(s32 mode)
{
    for (u32 i = 0; i < m_18; i++) {
        void* p = GetSlot(i);
        if (!p) continue;
        if (sub_004D3078(p)) continue;
        if (mode == 0) {
            if (sub_004D3024(p, 2)) continue;
            if (sub_004D34C0(p)) continue;
            return i;
        } else if (mode == 1) {
            if (sub_004D3024(p, 2)) continue;
            return i;
        } else {
            sub_004C98CC(0, 0, 0);
        }
    }
    return 6;
}
