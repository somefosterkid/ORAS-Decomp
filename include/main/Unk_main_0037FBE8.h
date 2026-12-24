#ifndef UNK_MAIN_0037FBE8_H
#define UNK_MAIN_0037FBE8_H
#include "types.h"
#include "main/Unk_main_0049A658.h"

// 0x160-byte element set up by sub_main_0039A310.
struct Unk_main_0037FBE8_Node {
    u8 unk_0[0x160];
};

// Stack object of sub_main_0011BE18 .. sub_main_0011BE84; m_14 is the size to allocate and read.
struct Unk_main_0037FBE8_File {
    u32 unk_0[5];
    s32 m_14;
    u32 unk_18[10];
};

struct Unk_main_0037FBE8_Ids4 {
    u8 v[4];
};

union Unk_main_0037FBE8_Ids8 {
    u32 w[2];
    u8 v[8];
};

struct Unk_main_0037FBE8_Names2 {
    const char *v[2];
};

struct Unk_main_0037FBE8_Names6 {
    const char *v[6];
};

// Constant data at 0x005A4300.
struct Unk_main_0037FBE8_Data {
    Unk_main_0037FBE8_Ids4 m_0;
    u8 unk_4[0x38];
    Unk_main_0037FBE8_Ids8 m_3c;
    u8 unk_44[0x10];
    Unk_main_0037FBE8_Names2 m_54;
    u8 unk_5c[0x8b8];
    Unk_main_0037FBE8_Names6 m_914;
};

struct Unk_main_0037FBE8 {
    u8 unk_0[0x624];
    Unk_main_0049A658_Model m_624[2];
    u8 m_6bc[2];
    u8 unk_6be[2];
    Unk_main_0049A658_Model m_6c0[6];
    u8 m_888[6];
    u8 unk_88e[2];
    Unk_main_0037FBE8_Node m_890[6];
    void *m_10d0[2];
    void *m_10d8[6];
    u8 unk_10f0[0x38];
    Unk_main_0037FBE8_Node *m_1128[6];
};
#endif
