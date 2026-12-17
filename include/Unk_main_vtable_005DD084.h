#ifndef UNK_MAIN_VTABLE_005DD084_H
#define UNK_MAIN_VTABLE_005DD084_H

#include "types.h"

// an owned polymorphic helper (guess)
class Unk_main_vtable_005DD084_Owned {
public:
    virtual ~Unk_main_vtable_005DD084_Owned();
};

class Unk_main_vtable_005DD084 {
public:
    virtual ~Unk_main_vtable_005DD084();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    u8 m_unk4[0x1c - 4];
    Unk_main_vtable_005DD084_Owned *m_owned;  // +0x1c
    u8 unk_20[0x40];  // typeinfer: highest offset the code touches
    u8 unk_60[0xc];  // RTTI: the next base of the derived classes starts at +0x6c
};

#endif
