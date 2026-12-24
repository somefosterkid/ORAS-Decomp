#ifndef DLLBATTLE_UNK_DLLBATTLE_6BD08_H
#define DLLBATTLE_UNK_DLLBATTLE_6BD08_H
#include "types.h"
// Names are guesses: only the offsets are the game's.
struct Unk_DllBattle_IdList_6BD08 {
    u8 unk_0[0x189C];
    u8 m_ids[10];
    u8 m_count;
};
struct Unk_DllBattle_Slot_6BD08 {
    u8 m_0;
    u8 m_1;
    u8 m_2;
};
struct Unk_DllBattle_Self_6BD08 {
    Unk_DllBattle_IdList_6BD08 *m_list;
    u8 unk_4[0x120C - 4];
    Unk_DllBattle_Slot_6BD08 m_slots[10];
};
struct Unk_DllBattle_Out_6BD08 {
    u8 m_count;
    u8 m_sides[4];
};
#endif
