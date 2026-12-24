#ifndef UNK_SUB_MAIN_003E0140_H
#define UNK_SUB_MAIN_003E0140_H
#include "types.h"

// Names are guesses; offsets are the game's.
struct Unk_sub_main_003E0140_Id {
    u32 m_0;
    u32 m_4;
};

struct Unk_sub_main_003E0140_Entry {
    Unk_sub_main_003E0140_Id m_0;
    u32 m_8;
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
};

struct Unk_sub_main_003E0140_Data {
    Unk_sub_main_003E0140_Id m_0;
    u8 m_8[0x104];
    u8 m_10c;
    u8 m_10d;
    u8 m_10e;
    u8 m_10f;
};

struct Unk_sub_main_003E0140_Net {
    u8 m_pad0[0x48];
    Unk_sub_main_003E0140_Id m_48;
    u8 m_pad50[0xb6];
    u8 m_106;
};

struct Unk_sub_main_003E0140_Global {
    u8 m_pad0[0x38];
    Unk_sub_main_003E0140_Net *m_38;
};

struct Unk_sub_main_003E0140_Param {
    u8 m_pad0[2];
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
};

struct Unk_sub_main_003E0140_Owner {
    u8 m_pad0[0x30];
    void *m_30;
    u8 m_pad34[0x3d];
    u8 m_71;
};

struct Unk_sub_main_003E0140_Sub {
    u8 m_pad0[0xf];
    u8 m_f;
};

struct Unk_sub_main_003E0140_Save {
    u8 m_pad0[0x129a0];
    Unk_sub_main_003E0140_Sub m_129a0;
};

struct Unk_sub_main_003E0140_Context {
    u8 m_pad0[0x1c];
    Unk_sub_main_003E0140_Save **m_1c;
};

struct Unk_sub_main_003E0140_Work {
    u8 m_pad0[0xc];
    void *m_c;
    u8 m_pad10[0x18];
    Unk_sub_main_003E0140_Owner *m_28;
    Unk_sub_main_003E0140_Param *m_2c;
    u32 m_30;
    u8 m_pad34[4];
    Unk_sub_main_003E0140_Entry m_38;
    Unk_sub_main_003E0140_Entry m_48;
    Unk_sub_main_003E0140_Data m_58;
    Unk_sub_main_003E0140_Data m_168[4];
    u32 m_5a8;
    u32 m_5ac;
    u8 m_pad5b0[0x10];
    u8 m_5c0;
};

#endif
