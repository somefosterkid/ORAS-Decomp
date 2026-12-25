#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_189E0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_189E0_H

#include "types.h"

struct FieldMoveActor;

// Object with a vtable and an actor at +0xc (class unknown, DllField 000189E0).
struct Unk_DllField_189E0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(s32 a1, s32 a2);
    u32 unk_4[2];
    FieldMoveActor *m_c;
};

#endif
