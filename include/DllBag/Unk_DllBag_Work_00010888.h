#ifndef DLLBAG_UNK_DLLBAG_WORK_00010888_H
#define DLLBAG_UNK_DLLBAG_WORK_00010888_H
#include "types.h"
#include "Unk_Rec12_DllBag_00000590.h"

struct Unk_main_LytHolder;

struct Unk_DllBag_Anim_00010888 {
    u8 m_0[0x40];
    void *m_40;
    s32 m_44;
    s16 m_48;
    bool m_4A;
    bool m_4B;
};

struct Unk_DllBag_Screen_00010888 {
    u8 m_0[8];
    Unk_main_LytHolder *m_8;
    Unk_DllBag_Anim_00010888 m_C;
};

struct Unk_DllBag_Icons_00010888 {
    Unk_Rec12_DllBag_00000590 m_0[2];
    Unk_Rec12_DllBag_00000590 m_18;
    u8 m_24[2];
    u16 m_26_0 : 1;
    u16 m_26_1 : 7;
    u16 m_26_8 : 7;
    u16 m_26_15 : 1;
};

struct Unk_DllBag_Work_00010888 {
    Unk_DllBag_Screen_00010888 *m_0;
    u8 m_4[0x54];
    void *m_58;
    u8 m_5C[2];
    s8 m_5E;
    u8 m_5F[0x2D];
    Unk_DllBag_Icons_00010888 m_8C;
};

struct Unk_DllBag_Base_00010888 {
    u8 m_0[0x3C];
    s32 m_3C;
};

struct Unk_DllBag_Self_00010888 {
    u8 m_0[8];
    Unk_DllBag_Base_00010888 m_8;
    u8 m_48[0x10];
    Unk_DllBag_Work_00010888 *m_58;
};

struct Unk_DllBag_Pair_0001500C {
    s32 m_0;
    s32 m_4;
};
#endif
