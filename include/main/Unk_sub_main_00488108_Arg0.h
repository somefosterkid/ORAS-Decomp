// per-function layout of the object code.bin 0x00488108 tears down (g6w423): fields at the offsets the code touches
#ifndef INCLUDE_UNK_SUB_MAIN_00488108_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_00488108_ARG0_H

#include "types.h"

// an owned polymorphic object: only the virtual destructor (slots 0,1) is known
class Unk_sub_main_00488108_Owned {
public:
    virtual ~Unk_sub_main_00488108_Owned();
};

// member at +0x7c of an entry: destroyed by code.bin 0x00395FB8
class Unk_sub_main_00488108_EntryPart {
public:
    ~Unk_sub_main_00488108_EntryPart();
    u8 m_0;
};

// one entry of the array at +0x18 (0x11c bytes); its destructor is code.bin 0x00482E08
class Unk_sub_main_00488108_Entry {
public:
    ~Unk_sub_main_00488108_Entry();
    void Release() {
        if (m_0 != 0) {
            Unk_sub_main_00488108_Owned *obj = m_10;
            m_0 = 0;
            delete obj;
            m_C = -1;
            m_10 = 0;
        }
    }

    u8 m_0;   // in use
    u8 pad_1[0xB];
    s32 m_C;  // id, -1 when free
    Unk_sub_main_00488108_Owned *m_10;
    u8 pad_14[0x4];
    void *m_18;
    u8 pad_1C[0x60];
    Unk_sub_main_00488108_EntryPart m_7C;
    u8 pad_7D[0x11C - 0x7D];
};

struct Unk_sub_main_00488108_Arg0 {
    u8 m_0;   // set up
    u8 pad_1[0x3];
    s32 m_4;
    s32 m_8;
    Unk_sub_main_00488108_Owned *m_C;
    void *m_10;   // context handed to 0x00392BA4 / 0x00391CE8
    s32 m_14;
    Unk_sub_main_00488108_Entry *m_18;
    u32 m_1C;     // entry count
    u8 m_20;
    u8 pad_21[0x3];
    s32 m_24;
    u8 pad_28[0x28];
    f32 m_50;
    u8 pad_54[0x4];
    s32 m_58;
    s32 m_5C;     // id of the current entry
    s32 m_60;
    u8 m_64;
    u8 pad_65[0x350 - 0x65];
    s32 m_350;
    s32 m_354;
};

#endif
