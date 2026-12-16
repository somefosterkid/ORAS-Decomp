#ifndef UNK_MAIN_VTABLE_005DC398_H
#define UNK_MAIN_VTABLE_005DC398_H
#include "types.h"

// Guessed layout: only the offsets are the game's.
struct Unk_main_vtable_005DC398 {
    virtual ~Unk_main_vtable_005DC398();
    u8 unk_4[0x97];
    u8 m_state9B;
};

// owned member at +0x124 of the derived class (destructor sub_00336240)
struct Unk_main_vtable_005DC4B4_Member {
    ~Unk_main_vtable_005DC4B4_Member();
    u8 unk_0[4];
};

struct Unk_main_vtable_005DC4B4 : Unk_main_vtable_005DC398 {
    virtual ~Unk_main_vtable_005DC4B4();
    u8 unk_9C[0x124 - 0x9C];
    Unk_main_vtable_005DC4B4_Member m_member124;
    u8 unk_128[0x161];  // typeinfer: highest offset the code touches
};
#endif
