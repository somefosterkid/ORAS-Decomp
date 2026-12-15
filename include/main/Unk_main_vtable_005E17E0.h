#ifndef MAIN_UNK_MAIN_VTABLE_005E17E0_H
#define MAIN_UNK_MAIN_VTABLE_005E17E0_H

#include "types.h"

// Guessed: a small object (vtable, one pointer) the callers build on the stack.
class Unk_main_vtable_005E17E0 {
public:
    Unk_main_vtable_005E17E0(void* target) : m_target4(target) {}
    virtual void vf0();
    virtual void vf1();
    void sub_0049226C(u32 flag);   // code.bin:0049226C

    void* m_target4;
};

#endif
