// field-world holder reached through sub_main_0014E380 (g6t388): a pointer at +0x1c to the world block
#ifndef INCLUDE_UNK_MAIN_FIELDHOLDER_H
#define INCLUDE_UNK_MAIN_FIELDHOLDER_H

#include "types.h"

struct Unk_main_FieldWorld {
    u8 m_pad00[0x1c8d4];
    u8 m_1c8d4;   // first byte of the object handed to sub_main_00176540
};

struct Unk_main_FieldHolder {
    u8 m_pad00[0x1c];
    Unk_main_FieldWorld **m_1c;
};

#endif
