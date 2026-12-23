// 32 records of 0x80E4 bytes behind a 16-byte head, searched by the u16 id each record starts with.
#ifndef INCLUDE_MAIN_UNK_IDENTRYLIST_001EB1F4_H
#define INCLUDE_MAIN_UNK_IDENTRYLIST_001EB1F4_H

#include "types.h"

extern "C" void sub_00126174(s32 a, s32 b, s32 c);   // code.bin: bx lr (the check's report, compiled out)

struct Unk_IdEntry_001EB1F4 {
    u16 m_id;
    u8 m_unk_02[0x80E2];
};

struct Unk_IdEntryList_001EB1F4 {
    u8 m_unk_00[8];
    void *m_08;          // passed to sub_0045E2C4 with the found index
    u8 m_unk_0c[4];
    Unk_IdEntry_001EB1F4 m_entries[0x20];

    const Unk_IdEntry_001EB1F4 &Entry(u32 i) const
    {
        if (i >= 0x20) {
            sub_00126174(0, 0, 0);
            return m_entries[0];
        }
        return m_entries[i];
    }
};

#endif
