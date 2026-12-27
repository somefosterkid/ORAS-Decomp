#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_SEQ000D0288_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_SEQ000D0288_H

#include "types.h"

// the object at +0x4: virtual slot 17 returns the value looked up by sub_DllBattle_00061A04
struct Unk_DllBattle_Source000D0288 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual s32 vf17();
    u8 unk_4[0x18];
    s32 m_1c;
};

// the step objects at +0x18, +0x24 and +0x2c
struct Unk_DllBattle_Step000D0288 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(s32 *value);
};

// the object at +0x28
struct Unk_DllBattle_Input000D0288 {
    u8 unk_0[0x114];
    u8 m_114;
    u8 Get114() const;  // removed getter of m_114
    u8 m_115;
    u8 Get115() const;  // removed getter of m_115
};

// the stack record built by sub_DllBattle_00000CB8 and destroyed by sub_DllBattle_00000CC8
struct Unk_DllBattle_Rec000D0288 {
    u32 m_0[10];
};

struct Unk_DllBattle_Seq000D0288 {
    void SetStep(u8 state, Unk_DllBattle_Step000D0288 *step)
    {
        m_15 = m_14;
        m_14 = state;
        m_18 = step;
    }

    u32 m_0;
    Unk_DllBattle_Source000D0288 *m_4;
    struct Unk_DllBattle_Sub190 *m_8;
    u8 unk_c[0x8];
    u8 m_14;
    u8 m_15;
    u8 unk_16[0x2];
    Unk_DllBattle_Step000D0288 *m_18;
    u8 unk_1c[0x8];
    Unk_DllBattle_Step000D0288 *m_24;
    Unk_DllBattle_Input000D0288 *m_28;
    Unk_DllBattle_Step000D0288 *m_2c;
    u8 m_30;
    u8 m_31;
    u8 unk_32[0x2];
    s32 m_34[4];
    s8 m_44;
    u8 unk_45[0x3];
    s32 m_48;
    s32 m_4c;
    u8 m_50;
    u8 unk_51;
    u8 m_52;
};

#endif
