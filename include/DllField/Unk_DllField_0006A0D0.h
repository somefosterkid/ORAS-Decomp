#pragma once
#include "types.h"

// DllField 0x0006A0D0: a player of up to 21 requests; each slot is started on the player and then watched
class Unk_DllField_0006A0D0_Player {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void Start(s32 index, const void *data, bool flag);  // slot 2
    virtual bool IsBusy(s32 index);                              // slot 3
};
struct Unk_DllField_0006A0D0_Slot {
    u32 m_00;       // +0x0, passed on when the slot ends
    u16 m_state;    // +0x4, 0 = idle, 1 = waiting to start, 2 = playing
    u8 m_06;        // +0x6, 1 = report the end
    u8 m_07;        // +0x7
    u8 m_08[0xc];   // +0x8, the start data
};
struct Unk_DllField_0006A0D0_Work {
    Unk_DllField_0006A0D0_Player *m_player;
    Unk_DllField_0006A0D0_Slot m_slots[0x15];  // +0x4
};
struct Unk_DllField_0006A0D0_Owner {
    u8 unk_00[0x194];
    Unk_DllField_0006A0D0_Work *m_194;
};

extern "C" void sub_DllField_000039C8(Unk_DllField_0006A0D0_Player *player, s32 index, u32 a, s32 b, s32 c);
extern "C" bool sub_DllField_00003A30(Unk_DllField_0006A0D0_Player *player);
extern "C" bool sub_DllField_00003A38(Unk_DllField_0006A0D0_Player *player, s32 index);
