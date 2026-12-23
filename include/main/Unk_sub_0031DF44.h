#ifndef INCLUDE_MAIN_UNK_SUB_0031DF44_H
#define INCLUDE_MAIN_UNK_SUB_0031DF44_H
#include <stdint.h>
#include "types.h"
struct Unk_sub_0031DF44_Request {
    u32 m_size;
    s32 m_alignment;
};
struct Unk_sub_0031DF44_Block {
    u8 *m_address;
    u32 m_size;
};
// cursor over the work buffer
struct Unk_sub_0031DF44_Cursor {
    uintptr_t m_current;
    uintptr_t m_end;
    u8 *Alloc(u32 size) {
        if (size == 0) {
            return 0;
        }
        uintptr_t address = (m_current + 3) & ~static_cast<uintptr_t>(3);
        m_current = address + size;
        return reinterpret_cast<u8 *>(address);
    }
};
struct Unk_sub_0031DF44_Pair {
    s16 m_0;
    s16 m_2;
    Unk_sub_0031DF44_Pair() {
        m_0 = 0;
        m_2 = 0;
    }
};
struct Unk_sub_0031DF44_Element {
    u8 unk_0[0x20];
};
struct Unk_sub_0031DF44_Group {
    Unk_sub_0031DF44_Element m_elements[8];
};
struct Unk_sub_0031DF44_Entry {
    Unk_sub_0031DF44_Pair *m_pairs;
    u32 m_pairCount;
    u8 *m_8;
    u8 *m_c;
    u8 unk_10[0x10];
};
struct Unk_sub_0031DF44 {
    Unk_sub_0031DF44_Group *m_groups;
    u32 m_groupCount;
    Unk_sub_0031DF44_Entry m_entries[2];
    u8 unk_48[4];
    u8 m_4c;
    u8 unk_4D[3];
    u32 m_50;
};
#endif
