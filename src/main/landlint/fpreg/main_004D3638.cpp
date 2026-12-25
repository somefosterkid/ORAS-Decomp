//@flags: fpreg
//! code.bin:0x004D3638 sub_004D3638
#include "main/Unk_004D37F0.h"
#include "proto/sub_0011F074.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/Unk_003B62C8.h"
#include "Unk_main_vtable_005DE8D4.h"

extern bool sub_004D34C0(const void*);

inline void* Unk_004D37F0::GetSlot(u32 i)
{
    if (i < 6) return m_slots[i];
    sub_0011F074(0, 0, 0);
    return 0;
}

u32 Unk_004D37F0::sub_004D3638(u32 mode, u32 mask)
{
    u32 count = 0;
    for (u32 i = 0; i < m_18; i++, mask >>= 1) {
        if (mask & 1) continue;
        void* p = GetSlot(i);
        if (!p) continue;
        if (sub_004D3078((Unk_main_vtable_005DE8D4 *)p)) continue;
        switch (mode) {
        case 0:
            count++;
            break;
        case 1:
            if (!sub_004D3024((Unk_main_vtable_005DE8D4 *)p, 2) && !sub_004D34C0(p)) count++;
            break;
        case 2:
            if (!sub_004D3024((Unk_main_vtable_005DE8D4 *)p, 2)) count++;
            break;
        case 3:
            if (sub_004D3024((Unk_main_vtable_005DE8D4 *)p, 0)) count++;
            break;
        case 4:
            if (sub_004D3024((Unk_main_vtable_005DE8D4 *)p, 1)) count++;
            break;
        case 5:
            if (sub_004D3024((Unk_main_vtable_005DE8D4 *)p, 2)) count++;
            break;
        default:
            sub_00126174(0, 0, 0);
        }
    }
    return count;
}
