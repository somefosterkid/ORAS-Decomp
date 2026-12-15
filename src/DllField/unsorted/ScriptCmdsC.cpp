#include "types.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_FieldEffectCmd.h"

// Names of the callees and the exact signatures are guesses; the call shapes are the game's.
extern FieldSysGlobal* sub_003FE92C();
extern void sub_004E8C44(u32* p, u32 v);
extern void sub_004CF34C(u32* p, u32 v);
extern void sub_0044EA54(void* p, u32 a, u32 b);
extern u32 sub_004EA6B4(u32* p, u32 id, u16* out);
extern void f_DllField_00081BE4(void* self, u32 a, u32 b, u32 c, u32 d);
extern void sub_003F1C20(void* p, u32 id);

//! DllField:0x000530C8 f_DllField_000530C8
u32 f_DllField_000530C8(FieldScriptVm* vm, const FieldScriptArgs* a) {
    FieldScriptWork* w = vm->m_44->m_90;
    sub_004E8C44(&sub_003FE92C()->m_0C->m_1C->m_work->m_1BEB4, w->m_134);
    return 0;
}
//! DllField:0x000530FC f_DllField_000530FC
u32 f_DllField_000530FC(FieldScriptVm* vm, const FieldScriptArgs* a) {
    FieldScriptWork* w = vm->m_44->m_90;
    sub_004CF34C(&sub_003FE92C()->m_0C->m_1C->m_work->m_1BEB4, w->m_134);
    return 0;
}

// (register allocation of x/y swapped vs the game; not matching)
//! DllField:0x00054D7C f_DllField_00054D7C
u32 f_DllField_00054D7C(void* vm, const FieldScriptArgs* a) {
    u32 p = a->m_word[1];
    u32 q = a->m_word[2];
    u32 x = p & 0xFF;
    u32 y = q & 0xFF;
    sub_0044EA54(sub_003FE92C()->m_0C->m_1C->m_24, x, y);
    return 0;
}

//! DllField:0x0004FA28 f_DllField_0004FA28
u32 f_DllField_0004FA28(void* vm, const FieldScriptArgs* a) {
    u32 id = a->m_word[1] & 0xFF;
    u16 out;
    sub_004EA6B4(&sub_003FE92C()->m_0C->m_1C->m_work->m_1FFF8, id, &out);
    return out;
}

//! DllField:0x00045518 f_DllField_00045518
u32 Unk_FieldEffectCmd::f_DllField_00045518() {
    f_DllField_00081BE4(this, m_a, 0, 2, 8);
    sub_003F1C20(m_0, 0x22);
    return 1;
}
//! DllField:0x00045D5C f_DllField_00045D5C
u32 Unk_FieldEffectCmd::f_DllField_00045D5C() {
    sub_003F1C20(m_0, 0xEA);
    f_DllField_00081BE4(this, m_a, 1, 1, 0xC);
    return 1;
}
//! DllField:0x00045DE0 f_DllField_00045DE0
u32 Unk_FieldEffectCmd::f_DllField_00045DE0() {
    f_DllField_00081BE4(this, m_a, 0, 2, 0x10);
    sub_003F1C20(m_0, 0x20);
    return 1;
}
//! DllField:0x00046530 f_DllField_00046530
u32 Unk_FieldEffectCmd::f_DllField_00046530() {
    f_DllField_00081BE4(this, m_a, 0, 4, 8);
    sub_003F1C20(m_0, 0x22);
    return 1;
}
//! DllField:0x0004B288 f_DllField_0004B288
u32 Unk_FieldEffectCmd::f_DllField_0004B288() {
    sub_003F1C20(m_0, 0x52);
    f_DllField_00081BE4(this, m_a, 1, 5, 8);
    return 1;
}
