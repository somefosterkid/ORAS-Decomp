//@flags: fpreg
#include "main/Unk_main_vtable_005E17F0.h"

//! code.bin:0x00492F14 sub_00492F14
s16 Unk_main_vtable_005E17F0::sub_00492F14(s32 id) {
    Unk_main_005E17F0_Info* info;
    if (!m_valid1C) info = m_info8;
    else info = GetDevice()->vf7();
    const s16* table = info->m_table2C;
    const s8* base = (const s8*)table;
    u32 n = (u32)((base + table[0]) - base) >> 1;
    const s8* p;
    if (n) {
        const s8* e; s32 k = -2 + n * 2; e = base + *(const s16*)(base + k);
        if (((e - base) & 3) != 0) e += 2;
        p = e;
    } else {
        sub_00126174(0, 0, 0);
        p = 0;
    }
    p += 4;
    s16 count = 0;
    if (p[0] == id) count++;
    if (p[1] == id) count++;
    if (p[2] == id) count++;
    if (p[3] == id) count++;
    return count;
}
