#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_004F0074_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_004F0074_H
#include "types.h"

// g6t2721: 0x004F0074 passes its argument to four held objects (slot 2). It is entered with a pointer to the base at
// +0xc of the owner, so the owner has two bases; the class names are not known.
struct Unk_main_004F0074_Item {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(s32 a1);
};
struct Unk_main_004F0074_Base {
    virtual void vf0();
    u8 m_4[8];
};
struct Unk_main_004F0074_Sink {
    virtual void Send(s32 a1);
};
struct Unk_main_004F0074_Owner : Unk_main_004F0074_Base, Unk_main_004F0074_Sink {
    virtual void Send(s32 a1);
    u8 m_10[0x28];
    Unk_main_004F0074_Item *m_38[4];
};

#endif
