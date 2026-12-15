#include "Unk_004E8A98.h"

void sub_00126174(u32 a, u32 b, u32 c);   // return-only (armlink inlines the call)

// bit index < 0x22 of the bit map, read
//! code.bin:0x004E8A98 sub_004E8A98
u32 sub_004E8A98(const Unk_004E8A98_Table* self, u32 index) {
    if (index >= 0x22) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return (self->m_2b4[index >> 3] & (1u << (index & 7))) != 0;
}

// the first u16 of entry index <= 0xab, read
//! code.bin:0x004E8AD8 sub_004E8AD8
u32 sub_004E8AD8(const Unk_004E8A98_Table* self, u32 index) {
    if (index <= 0xab) {
        return self->m_4[index].m_0;
    }
    sub_00126174(0, 0, 0);
    return 0;
}

// the two u16 of entry index <= 0xab, summed
//! code.bin:0x004E8B04 sub_004E8B04
u32 sub_004E8B04(const Unk_004E8A98_Table* self, u32 index) {
    if (index > 0xab) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    const Unk_004E8A98_Entry* e = &self->m_4[index];
    u16 hi = e->m_2;
    return e->m_0 + hi;
}
