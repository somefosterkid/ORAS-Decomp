#ifndef INCLUDE_DLLPSSRULESELECT_UNK_DLLPSSRULESELECT_000003AC_H
#define INCLUDE_DLLPSSRULESELECT_UNK_DLLPSSRULESELECT_000003AC_H
#include "types.h"
extern "C" void sub_DllPssRuleSelect_00000180(void *text, void *heap);
extern "C" void sub_DllPssRuleSelect_000001D8(void *text);
// stack object of 0xa4 bytes, built on a heap and destroyed on every exit
struct Unk_DllPssRuleSelect_000003AC_Text {
    u32 m_0[0x29];
    __forceinline Unk_DllPssRuleSelect_000003AC_Text(void *heap) { sub_DllPssRuleSelect_00000180(this, heap); }
    __forceinline ~Unk_DllPssRuleSelect_000003AC_Text() { sub_DllPssRuleSelect_000001D8(this); }
};
struct Unk_DllPssRuleSelect_000003AC_Pos {
    u32 m_0;
    s32 m_4;
    s32 m_8;
};
struct Unk_DllPssRuleSelect_000003AC_View {
    u8 unk_0[0x7c];
    Unk_DllPssRuleSelect_000003AC_Pos *m_7c;
    void *m_80;
    u8 unk_84[0x20b];
    u8 m_28f;
    u8 unk_290;
    s8 m_291;
};
struct Unk_DllPssRuleSelect_000003AC_Args {
    u8 unk_0[0x14];
    void *m_14;
    void *m_18;
    u8 unk_1c[8];
    s8 m_24;
};
struct Unk_DllPssRuleSelect_000003AC_Self {
    u32 m_0;
    Unk_DllPssRuleSelect_000003AC_View *m_4;
    u32 m_8;
    void *m_c;
    u8 unk_10[0x10];
    Unk_DllPssRuleSelect_000003AC_Args *m_20;
    u32 m_24;
    void *m_28;
};
#endif
