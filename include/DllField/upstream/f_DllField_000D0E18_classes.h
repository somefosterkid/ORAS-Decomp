#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000D0E18_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000D0E18_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000D0E18.cpp; names are guesses
#include "DllField/upstream/f_DllField_000D0E18.h"

struct Unk_MenuPane {
    u8 pad_0[0xB7];
    u8 unk_B7;
};

struct Unk_MenuMark {
    u8 pad_0[0xF8];
    void* unk_F8;
    u8 unk_FC;
};

struct Unk_MenuC {
    u8 pad_0[0x13C];
    Unk_MenuMark* unk_13C;
};

struct Unk_MenuB {
    u8 pad_0[0x28C];
    u8 unk_28C;
};

struct Unk_MenuA {
    u8 pad_0[0x2F8];
    u8 unk_2F8;
};

struct Unk_FieldMenu {
    u8 pad_0[0x1C];
    void* unk_1C;
    u8 pad_20[0xC];
    void* unk_2C;
    u8 pad_30[0x18];
    void* unk_48;
    Unk_MenuA* unk_4C;
    Unk_MenuB* unk_50;
    Unk_MenuC* unk_54;
    u8 pad_58[0x18];
    void* unk_70;
    u8 pad_74[0xC];
    u8 unk_80;
    u8 pad_81[0x1B];
    u8 unk_9C;
    u8 pad_9D[0x3F];
    void* unk_DC;
    u8 pad_E0[0x28];
    void* unk_108;
};


#endif
