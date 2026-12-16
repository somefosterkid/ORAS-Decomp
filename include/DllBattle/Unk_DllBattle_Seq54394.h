// layout of the battle sequence object used by sub_DllBattle_00054394/0005426C/00054788 (offsets from the code)
#ifndef INCLUDE_UNK_DLLBATTLE_SEQ54394_H
#define INCLUDE_UNK_DLLBATTLE_SEQ54394_H

#include "types.h"

struct Unk_DllBattle_Obj20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual s32 Lookup(u8 key);
};

struct Unk_DllBattle_Seq54394 {
    u8 pad_0[4];
    u8 m_04;            // start of the embedded sub-object, passed by address
    u8 pad_05[7];
    s32 m_0c;
    u8 pad_10[12];
    s32 m_1c;
    struct Unk_DllBattle_Obj20 *m_20;
    u8 pad_24[16];
    s32 m_34;
    u8 pad_38[157];
    s8 m_d5;
    u8 m_d6;
    u8 m_d7;
    u8 pad_d8;
    u8 m_d9;
    u8 pad_da[2];
    s8 m_dc;
    u8 pad_dd;
    u8 m_de;
    u8 pad_df[5];
    s32 m_e4;
    u8 pad_e8[12];
    s32 m_f4;
    u8 pad_f8[8];
    s32 m_100;
};

#endif
