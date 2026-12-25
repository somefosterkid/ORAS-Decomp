// The pending effect list sub_main_003C8F44 clears by key.
#ifndef INCLUDE_MAIN_UNK_MAIN_003C8F44_H
#define INCLUDE_MAIN_UNK_MAIN_003C8F44_H

#include "types.h"
#include "Vec3.h"

struct Unk_main_003C8F44_Target {
    u32 unk_0;
    u32 *m_4;  // the key
};

// a slot of the second list (32 of them from +0x810)
struct Unk_main_003C8F44_Slot {
    Unk_main_003C8F44_Target *m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    void Clear() {
        m_0 = 0;
        m_c = 0;
        m_4 = 0;
        m_8 = 0;
    }
};

struct Unk_main_003C8F44_Entry {
    s32 m_0;
    u32 *m_4;  // the key
    Vec3 m_8;
};

struct Unk_main_003C8F44 {
    u32 unk_0;
    u32 m_4;  // number of entries
    Unk_main_003C8F44_Entry *m_8;
    u8 unk_c[0x810 - 0xc];
    Unk_main_003C8F44_Slot m_810[32];
};

#endif
