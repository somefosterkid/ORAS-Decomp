#ifndef INCLUDE_DLLBATTLE_UNK_SUB_DLLBATTLE_00009D8C_H
#define INCLUDE_DLLBATTLE_UNK_SUB_DLLBATTLE_00009D8C_H

#include "types.h"

class Unk_main_vtable_005DF560;
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

// The battle object list DllBattle 0x00009D8C reads (names are guesses).
struct Unk_sub_DllBattle_00009D8C_List {
    u8 unk_0[0x84];
    Unk_main_vtable_005DF560 *m_84[0x18];

    __forceinline Unk_main_vtable_005DF560 *Get(u8 id) const {
        if (id >= 0x18) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (m_84[id] == 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        return m_84[id];
    }
};

struct Unk_sub_DllBattle_00009D8C {
    u32 m_0;
    u32 m_4;
    Unk_sub_DllBattle_00009D8C_List *m_8;
};

#endif
