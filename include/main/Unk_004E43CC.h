#ifndef UNK_004E43CC_H
#define UNK_004E43CC_H

#include "types.h"

struct FieldRes;
struct Unk_main_Entry_004E436C;
// the object at Unk_004E43CC +0x4; only its entry pointer is known
struct Unk_004E43CC_Source {
    u8 unk_0[0x10];
    Unk_main_Entry_004E436C *m_10;
};

// 12-slot table of sub_main_004E43CC / sub_main_004E4440; name and field meanings unknown
struct Unk_004E43CC_Entry {
    bool m_0;
    bool m_1;
    bool m_2;
    s32 m_4;
    bool m_8;
    u8 m_9[7];

    u32 GetLevel() const {
        if (m_0) {
            return 3;
        }
        if (m_1) {
            return 2;
        }
        return m_2 ? 1 : 0;
    }
};

struct Unk_004E43CC {
    FieldRes *m_0;
    Unk_004E43CC_Source *m_4;
    Unk_004E43CC_Entry *m_8;

    s32 FindIndex(s32 id) const {
        for (s32 i = 0; i < 12; i++) {
            const Unk_004E43CC_Entry &e = m_8[i];
            if (e.m_4 != id) {
                continue;
            }
            return i;
        }
        return 12;
    }
};

#endif
