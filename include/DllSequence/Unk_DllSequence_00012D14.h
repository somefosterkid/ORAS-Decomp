#ifndef UNK_DLLSEQUENCE_00012D14_H
#define UNK_DLLSEQUENCE_00012D14_H
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_00486560.h"

struct Unk_DllSequence_Env_00012D14 {
    u32 m_0;
    void *m_4;
};

class Unk_DllSequence_Cam_00012D14 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void Setup(Unk_DllSequence_Env_00012D14 *env, const Vec3 &a, const Vec3 &b, f32 f0, f32 f1, f32 f2,
                       f32 f3, f32 f4, f32 f5, s32 n);

    Unk_DllSequence_Cam_00012D14 *Target() { return m_94 ? m_94 : this; }

    u8 pad_4[0x94 - 4];
    Unk_DllSequence_Cam_00012D14 *m_94;
    u8 pad_98[0xB0 - 0x98];
};

struct Unk_DllSequence_Item_00012D14 {
    u8 pad_0[0x29C];
    f32 m_29C;
    u8 pad_2A0[0x36D - 0x2A0];
    u8 m_36D;
    u8 pad_36E[0x3F4 - 0x36E];
    u8 m_3F4;
};

struct Unk_DllSequence_Slot_00012D14 {
    u8 pad_0[0xC];
    Unk_DllSequence_Item_00012D14 *m_C;
    u8 pad_10[8];
};

struct Unk_DllSequence_Key_00012D14 {
    u16 m_0;
    u8 m_2;
};

struct Unk_DllSequence_Offset_00012D14 {
    u16 m_0;
    u8 m_2;
    f32 m_4;
};

struct Unk_DllSequence_Pair_00012D14 {
    s32 x;
    s32 y;
};

struct Unk_DllSequence_Work_00012D14 {
    void *m_0;
    u32 m_4;
    Unk_DllSequence_Env_00012D14 *m_8;
    u8 pad_C[0x44 - 0xC];
    Unk_DllSequence_Key_00012D14 *m_44;
    u8 pad_48[0x94 - 0x48];
    u8 m_94;
    u8 pad_95[0x130 - 0x95];
    Unk_DllSequence_Offset_00012D14 *m_130;
    s32 m_134;
    u8 pad_138[0x170 - 0x138];
    Unk_main_00486560 *m_170;
    Unk_DllSequence_Cam_00012D14 *m_174;
    Unk_DllSequence_Pair_00012D14 m_178;
    Unk_DllSequence_Pair_00012D14 m_180;
    u8 pad_188[0x270 - 0x188];
    u8 m_270;
};

struct Unk_DllSequence_this_00012D14 {
    u8 pad_0[0xC];
    Unk_DllSequence_Work_00012D14 *m_C;
    Unk_DllSequence_Slot_00012D14 *m_10;
    u32 m_14;
    s32 m_18;
    u8 pad_1C[0x30 - 0x1C];
    Unk_DllSequence_Pair_00012D14 m_30;
    Unk_DllSequence_Pair_00012D14 m_38;
    Unk_DllSequence_Pair_00012D14 m_40;
    Unk_DllSequence_Pair_00012D14 m_48;
    Unk_DllSequence_Pair_00012D14 m_50;
    Unk_DllSequence_Pair_00012D14 m_58;
    Unk_DllSequence_Pair_00012D14 m_60;
};
#endif
