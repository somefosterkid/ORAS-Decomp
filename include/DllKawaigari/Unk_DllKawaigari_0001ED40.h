#ifndef INCLUDE_DLLKAWAIGARI_UNK_0001ED40_H
#define INCLUDE_DLLKAWAIGARI_UNK_0001ED40_H

#include "types.h"

// objects read by DllKawaigari:0x0001ED40; names are offsets
struct Unk_DllKawaigari_0001ED40_Res {
    u8 unk_0[0xc4];
    u8 m_c4;
};

struct Unk_DllKawaigari_0001ED40_Entry {
    u8 unk_0[0xc];
    Unk_DllKawaigari_0001ED40_Res *m_c;
};

struct Unk_DllKawaigari_0001ED40_Table {
    Unk_DllKawaigari_0001ED40_Entry *m_0;
};

struct Unk_DllKawaigari_0001ED40_Model {
    u8 unk_0[0x10];
    Unk_DllKawaigari_0001ED40_Table *m_10;
};

struct Unk_DllKawaigari_0001ED40_Obj {
    u8 unk_0[0xd8];
    Unk_DllKawaigari_0001ED40_Model *m_d8;
    u8 unk_dc[0x58];
    f32 m_134;
};

struct Unk_DllKawaigari_0001ED40_Self {
    u8 unk_0[0x4c0];
    u8 m_4c0;
};

extern "C" const char data_DllKawaigari_000E1548[];
extern "C" const char data_DllKawaigari_000E1558[];

#endif
