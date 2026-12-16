#ifndef HOIST_UNK_003577F4_H
#define HOIST_UNK_003577F4_H

#include "types.h"

struct Unk_003576F4Obj {
    u8 pad_00[0xB7];
    u8 m_b7;
};

class Unk_003577F4 {
    u8 unk_0[0x1C];
    void* m_1c;
    u8 unk_20[0x0C];
    void* m_2c;
    u8 unk_30[4];
    u32 m_34;
public:
    void sub_003577F4(void* v);
    void sub_003576F4(s32 mode);
};

#endif
