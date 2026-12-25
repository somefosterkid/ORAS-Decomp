#ifndef MAIN_UNK_MAIN_BATCH00402A7C_H
#define MAIN_UNK_MAIN_BATCH00402A7C_H

#include "types.h"
#include "main/Unk_main_0040F030.h"

// Objects of the code around 0x00402A7C..0x0040CF64; every name is a guess, offsets are the game's.
struct Unk_PoolAlloc;
struct Unk_FileFinder_00417354;

// 0x00402A7C: a list of up to 8 non-zero ids and the two values stored with the last one added
struct Unk_main_00402A7C {
    u8 unk_0[0xb5];
    u8 m_b5[8];
    u8 unk_bd;
    u16 m_be;
    u8 m_c0;
};

// 0x00404F2C: an object released through slot 1 of its vtable
class Unk_main_00404F2C_Item {
public:
    virtual void vf0();
    virtual void Release();
};

struct Unk_main_00404F2C_Work {
    u8 unk_0[0x34];
    Unk_main_00404F2C_Item *m_34;
    u8 unk_38[8];
    void *m_40;
    u8 unk_44[4];
    s32 m_state;
    u8 unk_4c[4];
    Unk_main_00404F2C_Item *m_50;
    Unk_main_00404F2C_Item *m_54;
};

struct Unk_main_00404F2C {
    u8 unk_0[0x54];
    Unk_main_00404F2C_Work *m_54;
};

// 0x00407958 / 0x004079B4: four ids, the current one first
struct Unk_main_00407958 {
    u8 unk_0[4];
    s32 m_4[4];
};

// 0x0040CF64: the two finders it owns and the object at +0x10
struct Unk_main_0040CF64 {
    Unk_PoolAlloc **m_alloc;
    s8 m_4;
    u8 unk_5[3];
    Unk_FileFinder_00417354 *m_8;
    Unk_FileFinder_00417354 *m_c;
    Unk_main_0040F030 m_10;
};

#endif
