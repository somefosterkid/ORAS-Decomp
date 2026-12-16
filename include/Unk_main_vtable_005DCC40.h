#ifndef UNK_MAIN_VTABLE_005DCC40_H
#define UNK_MAIN_VTABLE_005DCC40_H

#include "types.h"

// A polymorphic base that owns an object at +0x10 (released through its virtual slot 1). Names
// guessed; only the offsets are the game's.
class Unk_main_vtable_005DCC40 {
public:
    virtual ~Unk_main_vtable_005DCC40();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void ReleaseA();
    void ReleaseB();
    u8 m_unk04[0xc];
    void* m_owned;
    u8 m_unk14[0x58 - 0x14];
    u32 m_58;
    u32 m_5c;
    u8 m_unk60[0x14];
};

#endif
