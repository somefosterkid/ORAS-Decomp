// the object 0x0014A51C reads (code.bin; its callers are not known): only its address at +0x38 is passed on
#ifndef INCLUDE_MAIN_UNK_MAIN_STRUCT_0014A51C_H
#define INCLUDE_MAIN_UNK_MAIN_STRUCT_0014A51C_H

#include "types.h"

struct Unk_main_struct_0014A51C {
    u8 unk_0[0x38];
    u8 m_38;  // +0x38: its address goes to 0x0015E464 and 0x0015E4A0
};

#endif
