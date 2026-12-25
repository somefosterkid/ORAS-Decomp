#ifndef INCLUDE_UNK_MAIN_0048AA78_H
#define INCLUDE_UNK_MAIN_0048AA78_H
#include "Unk_main_0039DE78.h"

// one of the six 0x28-byte cells that follow the 0x40-byte base object
// a resource with a name dictionary at the self-relative offset +0x1C (0x004CCA8C)
struct Unk_main_0048AA78_Res {
    u8 m_0[0x1C];
    s32 m_dicOffset;
};

struct Unk_main_0048AA78_Cell {
    u8 unk_00[0x20];
    Unk_main_0048AA78_Res *m_20;
    s8 m_24;
    s8 m_25;
    s8 m_26;
    s8 m_27;
};

struct Unk_main_0048AA78_Obj : public Unk_main_0039DE78Obj {
    Unk_main_0048AA78_Cell m_40[6];
    Unk_main_0048AA78_Cell *Cell(u32 i) { return &m_40[i]; }
};

struct Unk_main_0048AA78_Ids {
    s32 m_id[6];
};

// constant data of the object file; the ids follow 16 bytes that this function does not read
struct Unk_main_0048AA78_Table {
    u32 unk_00[4];
    Unk_main_0048AA78_Ids m_ids;
};
extern "C" const Unk_main_0048AA78_Table data_0057C578;

extern "C" void *sub_main_0010018C(void *a0, void *a1, s32 a2, s32 a3);
extern "C" s32 sub_main_004CE728(void *obj, s32 id);
extern "C" void sub_main_004CE4D8(void *obj, u32 a1, s32 a2, Unk_main_0048AA78_Cell *cell);
extern "C" s32 sub_main_004CCD24(Unk_main_0048AA78_Cell *cell);
extern "C" s32 sub_main_004CCA8C(Unk_main_0048AA78_Cell *cell, const char *name);
extern "C" void sub_00126174(s32 a0, s32 a1, s32 a2);
extern "C" u8 data_00484DC8[];
extern "C" const char data_0057C620[];
extern "C" const char data_0057C604[];
extern "C" const char data_0057C5F0[];
extern "C" const char data_0057C62C[];
#endif
