// the field objects the sequence reaches through its m_8 and the character table through its m_28 (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLUSAREAFRIENDSHIP_VTABLE_00004CBC_8_H
#define INCLUDE_UNK_DLLUSAREAFRIENDSHIP_VTABLE_00004CBC_8_H

#include "types.h"
#include "HeapNew.h"

struct Unk_DllUSAreaFriendShip_Sys1C {
    u8 pad_0[0x18c];
    u32 m_18c;
};

struct Unk_DllUSAreaFriendShip_Sys60 {
    u8 pad_0[0x1c];
    Unk_DllUSAreaFriendShip_Sys1C *m_1c;
};

struct Unk_DllUSAreaFriendShip_vtable_00004CBC_8 {
    u8 pad_0[4];
    Unk_main_Heap *m_4;
    u8 pad_8[0x1c];
    s32 m_24;
    u8 pad_28[4];
    s32 m_2c;
    u8 pad_30[0x30];
    Unk_DllUSAreaFriendShip_Sys60 *m_60;
};

// what the scene getter returns: the animation system sits at +0x34
struct Unk_DllUSAreaFriendShip_Scene {
    u8 pad_0[0x34];
    void *m_34;
};

#endif
