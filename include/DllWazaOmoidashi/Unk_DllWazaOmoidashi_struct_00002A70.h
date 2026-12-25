// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_DllWazaOmoidashi_00002A70); 32-bit layout: at least 0x90 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLWAZAOMOIDASHI_STRUCT_00002A70_H
#define INCLUDE_UNK_DLLWAZAOMOIDASHI_STRUCT_00002A70_H

#include "types.h"
#include "main/Unk_main_struct_004EC68C.h"

// opaque pointees of the members (names are guesses)
struct Unk_DllWazaOmoidashi_Icons;
struct Unk_DllWazaOmoidashi_List;
struct Unk_main_LytHolder;
struct Unk_sub_003476E8_Arg0;
struct Unk_DllWazaOmoidashi_Listener {
    virtual void vf0();
    virtual void Notify(u32 value);  // slot 1
};
// the sub-object at +0x74: DllWazaOmoidashi:0x00005518 is called with its address
struct Unk_DllWazaOmoidashi_struct_00002A70_Part74 {
    u32 m_0;
    u32 m_4;  // +0x78: the second listener base the thunks start from
    u8 m_8[0xc];
};

struct Unk_DllWazaOmoidashi_struct_00002A70 {
    u8 unk_0[0x5c];
    Unk_main_LytHolder *m_5c;  // +0x5c
    u8 unk_60[0x14];
    Unk_DllWazaOmoidashi_struct_00002A70_Part74 m_74;
    Unk_main_struct_004EC68C *m_88;
    Unk_DllWazaOmoidashi_Listener *m_8c;
    Unk_DllWazaOmoidashi_Icons *m_90;
    Unk_DllWazaOmoidashi_List *m_94;
    Unk_DllWazaOmoidashi_List *m_98;
    u8 pad_9C[0x5];
    u8 m_a1;
    u8 pad_a2[0x2];
    Unk_sub_003476E8_Arg0 *m_a4;
    s32 m_a8;  // +0xa8, landlint_m2c owner fold
    u8 unk_AC;
    u8 m_ad;
    u8 pad_ae[0x6];
    u8 m_b4;
};

#endif
