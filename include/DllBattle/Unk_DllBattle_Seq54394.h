// layout of the battle sequence object used by sub_DllBattle_00054394/0005426C/00054788 (offsets from the code)
#ifndef INCLUDE_UNK_DLLBATTLE_SEQ54394_H
#define INCLUDE_UNK_DLLBATTLE_SEQ54394_H

#include "types.h"

struct Unk_main_Heap;
struct Unk_main_Sheet0034CE9C;
#include "main/Unk_0014D580.h"

struct Unk_DllBattle_Obj20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void *Lookup(u8 key);
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual s32 Query();
};

struct Unk_DllBattle_Ent55E04 {
    u8 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

struct Unk_DllBattle_Ent55F54 {
    u8 m_00;
    u8 pad_01[3];
    s32 m_04;
    s32 m_08;
    s32 m_0c;
    s32 m_10;
    s32 m_14;
};

struct Unk_DllBattle_Team55F54 {
    u8 m_00;
    u8 m_01[7];
    Unk_DllBattle_Ent55F54 m_08[10];
    u8 pad_f8[0x30];
};

// g6t1073: 360-byte team record of the [d6][15] table at 0x2320 (12 entries, slot 12 = none)
struct Unk_DllBattle_Team55618 {
    u8 m_00;
    u8 m_01[7];
    Unk_DllBattle_Ent55F54 m_08[12];
    u8 pad_128[0x40];
};

struct Unk_DllBattle_Seq54394 {
    u8 pad_0[4];
    u8 m_04;            // start of the embedded sub-object, passed by address
    u8 pad_05[7];
    union { s32 m_0c; Unk_main_Heap *m_0c_heap; };
    u8 pad_10[12];
    s32 m_1c;
    struct Unk_DllBattle_Obj20 *m_20;
    u8 pad_24[16];
    s32 m_34;
    u8 pad_38[157];
    s8 m_d5;
    u8 m_d6;
    u8 m_d7;
    u8 m_d8;
    u8 m_d9;
    u8 pad_da[2];
    s8 m_dc;
    u8 pad_dd;
    u8 m_de;
    u8 pad_df[5];
    union {
        s32 m_e4;
        Unk_0014D580 *m_e4_ctrl;
        u8 m_e4_bytes[4];   // byte 1 (0xe5) is written on its own
    };
    u8 pad_e8[4];
    union { s32 m_ec; Unk_main_Sheet0034CE9C *m_ec_sheet; };
    u8 pad_f0[4];
    s32 m_f4;
    u8 pad_f8[4];
    s32 m_fc;
    s32 m_100;
};

#endif
