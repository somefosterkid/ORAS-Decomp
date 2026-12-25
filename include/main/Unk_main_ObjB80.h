#ifndef INCLUDE_UNK_MAIN_OBJB80_H
#define INCLUDE_UNK_MAIN_OBJB80_H
#include "types.h"
struct Unk_sub_main_001E6150_Net;
// An object known only by its field +0xB80, which callers read through a getter the linker dropped.
struct Unk_main_ObjB80 {
    u8 m_0[0xB80];
    Unk_sub_main_001E6150_Net *m_b80;
    Unk_sub_main_001E6150_Net *GetB80() const;  // removed getter of m_b80
};
#endif
