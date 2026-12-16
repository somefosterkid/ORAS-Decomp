#ifndef UNK_MAIN_VTABLE_005DD5D4_H
#define UNK_MAIN_VTABLE_005DD5D4_H

#include "types.h"

// Names are guesses; the offsets are the game's.
class Unk_main_vtable_005DD5D4_Ref {
public:
    virtual void vf0();
    virtual void vf1();
};

struct Unk_main_vtable_005DD5D4_Count {
    u8 m_pad0[0xc];
    s32 m_c;
};

struct Unk_main_vtable_005DD5D4_Arg {
    Unk_main_vtable_005DD5D4_Ref* m_0;
    u8 m_pad4[0xc];
    Unk_main_vtable_005DD5D4_Count* m_10;
};

struct Unk_main_vtable_005DD5D4_Global {
    u8 m_pad0[0x6c];
    void (*m_6c)(void*);
};

class Unk_main_vtable_005DD5D4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_main_vtable_005DD5D4_Arg* arg);
    virtual void vf3(Unk_main_vtable_005DD5D4_Arg* arg);
    u8 unk_4[0x30];  // typeinfer: highest offset the code touches
};

#endif
