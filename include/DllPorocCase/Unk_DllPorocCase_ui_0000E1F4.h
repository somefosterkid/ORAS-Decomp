#ifndef DLLPOROCCASE_UNK_DLLPOROCCASE_UI_0000E1F4_H
#define DLLPOROCCASE_UNK_DLLPOROCCASE_UI_0000E1F4_H
#include "types.h"
// DllPorocCase:0000E1F4 is a this-adjusting thunk (-0x74) with the handler inlined; names are guesses.
struct Unk_DllPorocCase_Base_0000E1F4 {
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
    virtual void vf12(s32 a, s32 value);
    u8 unk_4[0x70];
};
// callback base at +0x74
struct Unk_DllPorocCase_Listener_0000E1F4 {
    virtual void OnSelect(s32 a, s32 value);
};
struct Unk_DllPorocCase_ui_0000E1F4 : Unk_DllPorocCase_Base_0000E1F4, Unk_DllPorocCase_Listener_0000E1F4 {
    u8 unk_78[0x48];
    s32 m_c0;
    u8 unk_c4[0x19];
    s8 m_dd;
    virtual void OnSelect(s32 a, s32 value);
};
#endif
