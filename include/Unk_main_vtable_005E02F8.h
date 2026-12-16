#ifndef UNK_MAIN_VTABLE_005E02F8_H
#define UNK_MAIN_VTABLE_005E02F8_H

#include "types.h"
#include "Unk_Deletable.h"

// Names are guesses; offsets are the game's.
class Unk_main_vtable_005E02F8 {
public:
    virtual ~Unk_main_vtable_005E02F8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    u8 m_pad4[8];
    void* m_c;
    u8 m_pad10[0x14];
    Unk_Deletable* m_24;
    u8 unk_28[0x4];  // typeinfer: object size from the allocation sites
};

#endif
