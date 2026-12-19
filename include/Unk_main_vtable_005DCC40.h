#ifndef UNK_MAIN_VTABLE_005DCC40_H
#define UNK_MAIN_VTABLE_005DCC40_H

#include "types.h"

struct Unk_main_vtable_005DCC80_Target;

// A polymorphic base that owns an object at +0x10 (released through its virtual slot 1). Names
// guessed; only the offsets are the game's.
// What the base owns: only the slot called on release is known.
class Unk_main_vtable_005DCC40_Owned {
public:
    virtual void vf0();
    virtual void Release();
};

class Unk_main_vtable_005DCC40 {
public:
    Unk_main_vtable_005DCC40();  // ctorgen g6t1011: code.bin:0033E290 (stores the vptr, in no vtable slot)
    virtual ~Unk_main_vtable_005DCC40();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void ReleaseA();
    void ReleaseB();
    u8 m_unk04[0xc];
    Unk_main_vtable_005DCC40_Owned* m_owned;
    u8 m_unk14[0x58 - 0x14];
    u32 m_58;
    Unk_main_vtable_005DCC80_Target* m_5c;
    u8 m_unk60[0x14];
};

#endif
