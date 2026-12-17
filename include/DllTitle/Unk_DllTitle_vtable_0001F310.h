#ifndef DLLTITLE_UNK_DLLTITLE_VTABLE_0001F310_H
#define DLLTITLE_UNK_DLLTITLE_VTABLE_0001F310_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

void sub_0014EA9C(u32 a, u32 b, u32 c);  // code.bin:0014EA9C

// Unknown class: only the sub-object at +0x2c and the value at +0x70 are proven by the destructor.
class Unk_DllTitle_vtable_0001F310 {
public:
    virtual ~Unk_DllTitle_vtable_0001F310();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)

    u32 m_pad4[10];
    Unk_main_vtable_005DD490 m_2c;
    u8 m_pad44[0x2c];
    u32 m_70;
};

#endif
