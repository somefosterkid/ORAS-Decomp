#ifndef HOIST_UNK_FIELDDB42C_H
#define HOIST_UNK_FIELDDB42C_H

#include "types.h"

class Unk_FieldDB42C {
    u8 unk_0[0x1c0];
    u8 m_kind[4];
    u32 m_value[1];
public:
    u32 f_DllField_000DB42C(u32 index);
};

#endif
