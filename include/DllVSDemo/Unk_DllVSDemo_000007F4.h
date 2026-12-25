#ifndef INCLUDE_DLLVSDEMO_UNK_DLLVSDEMO_000007F4_H
#define INCLUDE_DLLVSDEMO_UNK_DLLVSDEMO_000007F4_H
#include "types.h"

class Unk_DllVSDemo_000007F4_Layout {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20();

    u8 pad_4[0x78];
    u32 m_7C;
};

static inline void Unk_DllVSDemo_000007F4_SetVisible(Unk_DllVSDemo_000007F4_Layout *layout, bool visible) {
    if (layout != 0) {
        layout->m_7C = visible ? 1 : 0;
    }
}

class Unk_DllVSDemo_000007F4_View {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual s32 v_2C();
    virtual s32 v_30();
    virtual void v_34();
};

struct Unk_DllVSDemo_000007F4_Res {
    u8 m_0[0x20];
};

class Unk_DllVSDemo_000007F4 {
public:
    u32 m_0;
    Unk_DllVSDemo_000007F4_Layout *m_4;
    Unk_DllVSDemo_000007F4_View *m_8;
    Unk_DllVSDemo_000007F4_Res m_C;
    u8 m_2C;
};

extern "C" void sub_DllVSDemo_00000198(Unk_DllVSDemo_000007F4_Layout *layout, s32 n);
extern "C" void sub_DllVSDemo_000001E0(Unk_DllVSDemo_000007F4_Res *res, s32 a, s32 b, s32 c, s32 d);
extern "C" void sub_DllVSDemo_000001E8(Unk_DllVSDemo_000007F4_Res *res);
extern "C" u8 sub_DllVSDemo_00000424(Unk_DllVSDemo_000007F4 *self);
extern "C" void sub_DllVSDemo_000004E8(Unk_DllVSDemo_000007F4 *self);
#endif
