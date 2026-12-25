#ifndef INCLUDE_MAIN_UNK_NAMEDPARAMS004CD514_H
#define INCLUDE_MAIN_UNK_NAMEDPARAMS004CD514_H

#include "types.h"

// Names are guesses: code.bin 0x004CD514 copies the value of the named parameter of one record.
struct Unk_main_Xyz004CD514 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_main_Value004CD514 {
    Unk_main_Xyz004CD514 m_xyz;
    f32 m_w;

    void Set(const Unk_main_Xyz004CD514 &xyz, f32 w) { m_w = w; m_xyz = xyz; }
};

struct Unk_main_Param004CD514 {
    u8 m_pad0[0xc];
    Unk_main_Xyz004CD514 m_xyz;              // +0x0c
    f32 m_w;                                 // +0x18
};

struct Unk_main_ParamList004CD514 {
    u8 m_pad0[8];
    const char **m_names;                    // +0x08
    u8 m_padC[8];
    s32 m_count;                             // +0x14
    u8 m_pad18[0xc];
    Unk_main_Param004CD514 **m_params;       // +0x24

    Unk_main_Param004CD514 *Param(s32 index) const {
        if (m_params != 0 && index < m_count) {
            return m_params[index];
        }
        return 0;
    }
};

struct Unk_main_Record004CD514 {             // 0x174 bytes
    u8 m_pad0[0x148];
    Unk_main_ParamList004CD514 m_list;       // +0x148
    u8 m_pad170[4];
};

struct Unk_main_Owner004CD514 {
    u8 m_pad0[0x6c];
    Unk_main_Record004CD514 *m_records;
};

#endif
