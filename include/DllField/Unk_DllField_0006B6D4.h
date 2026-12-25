#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0006B6D4_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0006B6D4_H

#include "types.h"

struct FieldAnimTarget;

struct Unk_DllField_0006B6D4_Entry {
    u32 m_0;
    FieldAnimTarget *m_4;
    u8 unk_8[0xA];
    char m_12;  // shown
    u8 unk_13;
    s32 m_14[2];  // animations, -1 when unused
};

struct Unk_DllField_0006B6D4_Table {
    u8 unk_0[0x28];
    Unk_DllField_0006B6D4_Entry *m_28[5];
    s32 m_3c[3];  // index into m_28, -1 when unused
};

// What DllField:0x0006B6D4 reads of its argument.
struct Unk_DllField_0006B6D4 {
    u8 unk_0[0x1BC];
    Unk_DllField_0006B6D4_Table *m_1bc;
};

#endif
