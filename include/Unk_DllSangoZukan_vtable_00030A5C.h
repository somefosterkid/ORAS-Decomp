#ifndef UNK_DLLSANGOZUKAN_VTABLE_00030A5C_H
#define UNK_DLLSANGOZUKAN_VTABLE_00030A5C_H

#include "types.h"

// Guessed class: only offsets are the game's. Its destructor undoes something the
// object holds when the byte at +4 is set, then destroys the member at +0x28.
void f_DllSangoZukan_000002B0(int a, int b, int c);

struct Unk_DllSangoZukan_Member28 {
    ~Unk_DllSangoZukan_Member28();
};

struct Unk_DllSangoZukan_vtable_00030A5C {
    virtual ~Unk_DllSangoZukan_vtable_00030A5C();
    u8 m_flag4;
    u8 unk_5[0x23];
    Unk_DllSangoZukan_Member28 m_member28;
};

#endif
