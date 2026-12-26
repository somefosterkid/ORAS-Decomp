#pragma once
#include "types.h"
struct FieldAnimTarget;

// DllField:0x0006E1F0 argument 0: its +0x98 is the FieldAnimTarget the call drives (g6t7714)
struct Unk_DllField_0006E1F0_Self {
    u8 unk_00[0x98];
    FieldAnimTarget *m_98;
};
