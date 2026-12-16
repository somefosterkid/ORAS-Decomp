#ifndef HOIST_UNK_DLLFIELD_000B85C8_H
#define HOIST_UNK_DLLFIELD_000B85C8_H

#include "types.h"

struct Unk_DllField_000B85C8_Obj;

class Unk_DllField_000B85C8 {
public:
    u8 unk_0[0x1C];
    u32 m_1C;                         // +0x1C
    Unk_DllField_000B85C8_Obj* m_20;  // +0x20
    u8 unk_24[0x5C - 0x24];
    Unk_DllField_000B85C8_Obj* m_5C;  // +0x5C
    void f_DllField_000B85C8();
};

#endif
