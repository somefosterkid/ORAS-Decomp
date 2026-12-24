// The object behind sub_0014E390(): three counted lists of elements at +0xCE0 (sub_main_00441938 returns one by index).
#ifndef INCLUDE_UNK_GROUPLISTS_004416FC_H
#define INCLUDE_UNK_GROUPLISTS_004416FC_H

#include "types.h"
#include "Unk_IntrusiveList.h"

extern "C" void sub_00126174(s32 a, s32 b, s32 c);

struct Unk_GroupElemBody {
    u32 m_0;
    u8 unk_4[0x68];
    u32 m_6c;
    u8 unk_70[8];
};

struct Unk_GroupElem : Unk_GroupElemBody, Unk_IntrusiveNode {};

struct Unk_CountedList {
    u32 m_count;
    Unk_IntrusiveList m_list;
    Unk_IntrusiveIterator begin() { return m_list.begin(); }
    Unk_IntrusiveIterator end() { return m_list.end(); }
};

struct Unk_GroupLists {
    u8 unk_0[0xCE0];
    Unk_CountedList m_groups[3];

    Unk_CountedList *Get(u32 i) {
        if (i >= 3U) {
            sub_00126174(0, 0, 0);
            return 0;
        }
        return &m_groups[i];
    }
};

#endif
