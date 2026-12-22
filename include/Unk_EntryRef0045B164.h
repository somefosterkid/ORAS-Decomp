#ifndef UNK_ENTRYREF0045B164_H
#define UNK_ENTRYREF0045B164_H

#include "types.h"

// One of 30 entries of 0x3E0 bytes; m_02 is its id (0xFFFF = free).
struct Unk_Entry0045B164 {
    u16 m_00;
    u16 m_02;
    u8 m_04[0x3E0 - 4];
};

struct Unk_EntryTable0045B164 {
    u8 m_00[0x640];
    Unk_Entry0045B164 m_640[30];
};

static inline Unk_Entry0045B164 *FindEntry0045B164(Unk_Entry0045B164 *e, s32 id) {
    for (u32 i = 0; i < 30; i++, e++) {
        u16 key = e->m_02;
        if (key != 0xFFFF && key == id)
            return e;
    }
    return 0;
}

// Two pointers to the found entry (both null when there is none).
struct Unk_EntryRef0045B164 {
    Unk_Entry0045B164 *m_00;
    Unk_Entry0045B164 *m_04;

    void Clear() {
        m_00 = 0;
        m_04 = 0;
    }
};

#endif
