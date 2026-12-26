// g6t8160: one struct per object the batch functions read; offsets are the game's loads
#ifndef INCLUDE_UNK_G6T8160_BATCH_H
#define INCLUDE_UNK_G6T8160_BATCH_H

#include "types.h"

class Unk_main_Deletable;
class Unk_main_00354D34_Gfx;

// sub_main_0041D218: argument 0, read at 0xC
class Unk_main_41D218_Obj {
public:
    u8 unk_00[0xC];
    void *m_0C;
};

// sub_main_0041F194: argument 0, read at 0xC..0x20
class Unk_main_41F194_Obj {
public:
    u8 unk_00[0xC];
    Unk_main_Deletable *m_0C;
    Unk_main_Deletable *m_10;
    Unk_main_00354D34_Gfx *m_14;
    Unk_main_Deletable *m_18;
    u8 unk_1C[4];
    u8 *m_20;
};

// sub_main_004216A8: argument 0
class Unk_main_4216A8_Obj {
public:
    u8 unk_00[0x20];
    s32 m_20;
    u8 unk_24[0x21];
    s8 m_45;
    u8 unk_46;
    u8 m_47;
    u8 unk_48[3];
    u8 m_4B;
};

// sub_main_0043E8EC: argument 0; the block at 0x70 is passed on as one sub-object
class Unk_main_43E8EC_Sub {
public:
    u8 unk_00[0x18];
    s32 m_18;
    s32 m_1C;
    s16 m_20;
};

class Unk_main_43E8EC_Obj {
public:
    s32 m_00;
    s32 m_04;
    u8 unk_08[0x68];
    Unk_main_43E8EC_Sub m_70;
};

#endif
