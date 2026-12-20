#ifndef UNK_MAIN_VTABLE_005DC5F0_H
#define UNK_MAIN_VTABLE_005DC5F0_H

#include "types.h"

// a table of 9 (key, value) slots; key -1 = free
struct Unk_main_vtable_005DC5F0_Slot {
    s32 key;
    u32 value;
};

class Unk_main_vtable_005DC5F0 {
public:
    virtual ~Unk_main_vtable_005DC5F0();
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();                    // clears every slot
    virtual u32 vf3(s32 key, u32 value);  // sets the value of a key (adding it); returns the old value

    u8 m_unk4[0x214];
    Unk_main_vtable_005DC5F0_Slot m_slots[9];  // +0x218
    u8 m_260;  // fieldinfer: +0x260, 2 fn (asm)
    u8 m_261;  // fieldinfer: +0x261, 2 fn (asm)
};

#endif
