// code.bin 0x00370880: the destructor of the object with the vtable at 0x005DD908 (no RTTI name)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD908_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD908_H

#include "types.h"

struct Unk_main_vtable_005DD908_Part {
    virtual ~Unk_main_vtable_005DD908_Part();
};

extern "C" s32 data_005DD908;  // the vtable

struct Unk_main_vtable_005DD908 {
    s32 *m_vtable;
    Unk_main_vtable_005DD908_Part *m_4;
    Unk_main_vtable_005DD908_Part *m_8;
    Unk_main_vtable_005DD908_Part *m_c;
    Unk_main_vtable_005DD908_Part *m_10;
    u8 unk_14[0x10];
    void *m_24[9];
};

#endif
