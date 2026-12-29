#ifndef INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_00007E0C_H
#define INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_00007E0C_H

// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/unsorted/f_DllTownmap_00007E0C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllTownmap_00007E0C__DllTownmap_0x00007E0C.cpp
// The town map: which mark comes before or after the shown one. Struct and field names are guesses.
#include "types.h"

struct Unk_DllTownmap_Mark_f_DllTownmap_00007E0C {
    u16 id;
    u8 pad_2[2];
    u16 place;  // +0x4
    u8 pad_6[0xA];
    u32 number;  // +0x10
};

struct Unk_DllTownmap_Icon_f_DllTownmap_00007E0C {
    u8 pad_0[0x8];
    u32 message;  // +0x8
    u8 pad_C[0x6];
    u8 state;  // +0x12
    u8 pad_13[0x15];
};

struct Unk_DllTownmap_NameMap_f_DllTownmap_00007E0C {
    u8 pad_0[0x80];
    void* data;  // +0x80
    u8 pad_84[0x2C];
    Unk_DllTownmap_Icon_f_DllTownmap_00007E0C icons[31];  // +0xB0
    u8 pad_588[0x8];
    u32 count;  // +0x590
    u8 pad_594[0x6];
    u16 zone;  // +0x59A
    s16 number;  // +0x59C
};

struct Unk_DllTownmap_WideIcon_f_DllTownmap_00007E0C {
    u8 pad_0[0x4];
    u16 message;  // +0x4
    u8 pad_6[0x2];
    u32 state;  // +0x8
    u8 pad_C[0x94];
};

struct Unk_DllTownmap_WideMap_f_DllTownmap_00007E0C {
    u8 pad_0[0x80];
    void* data;  // +0x80
    u8 pad_84[0x2C];
    Unk_DllTownmap_WideIcon_f_DllTownmap_00007E0C icons[80];  // +0xB0
    u32 count;  // +0x32B0
    u8 pad_32B4[0x1A];
    u16 zone;  // +0x32CE
    s16 number;  // +0x32D0
};

#endif
