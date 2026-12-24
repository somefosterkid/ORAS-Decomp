#ifndef UNK_0056C790_H
#define UNK_0056C790_H

#include "types.h"

struct Unk_0056C790_Name {
    u32 m_seed;
    s32 m_length;
    const u16 *m_data;
};

struct Unk_0056C790_Owner {
    u8 unk_00[0x28];
    u32 unk_28;
};

struct Unk_0056C790_Info {
    u32 unk_00[5];
};

enum Unk_0056C790_Module {
    UNK_0056C790_MODULE_FS = 0x11
};

enum Unk_0056C790_Description {
    UNK_0056C790_DESCRIPTION_6F = 0x6F
};

#endif
