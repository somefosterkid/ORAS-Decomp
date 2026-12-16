#include "types.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/FieldSysChain.h"

// Names of the callees and the exact signatures are guesses; the call shapes are the game's.
extern FieldSysGlobal* sub_003FE92C();
extern void* f_DllField_0008C078(void* obj);
extern u32 sub_004E3870(void* p, u32 id);
extern u32 f_DllField_0008723C(void* p, s32 hi, u32 lo);
extern void f_DllField_00015F24(u32 r);
extern void f_DllField_00016120(u32 r);
extern void sub_003F8454(u32 r, u32 v);
extern u32 sub_004E41CC(u32 r);
extern void sub_004792D0(void* p, u32 a, u32 b, u32 c, u32 d);

//! DllField:0x000509D4 f_DllField_000509D4
u32 f_DllField_000509D4(void* vm, const FieldScriptArgs* a) {
    s32 v = a->m_word[1];
    u32 lo = (u16)v;
    s32 hi = v >> 16;
    u32 r = f_DllField_0008723C(sub_003FE92C()->m_0c->m_48->m_170, hi, lo);
    if (r) {
        f_DllField_00015F24(r);
    }
    return 0;
}
//! DllField:0x00050F08 f_DllField_00050F08
u32 f_DllField_00050F08(void* vm, const FieldScriptArgs* a) {
    s32 v = a->m_word[1];
    u32 lo = (u16)v;
    s32 hi = v >> 16;
    u32 r = f_DllField_0008723C(sub_003FE92C()->m_0c->m_48->m_170, hi, lo);
    if (r) {
        f_DllField_00016120(r);
    }
    return 0;
}

// (51B68: r4/r5 swapped for the two operands)
//! DllField:0x00051B68 f_DllField_00051B68
u32 f_DllField_00051B68(void* vm, const FieldScriptArgs* a) {
    u32 x = (u16)a->m_word[1];
    u32 y = a->m_word[2] & 0xFF;
    u32 r = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_0c->m_48), x);
    if (r) {
        sub_003F8454(r, y);
    }
    return 0;
}

//! DllField:0x00052398 f_DllField_00052398
u32 f_DllField_00052398(void* vm, const FieldScriptArgs* a) {
    u32 id = (u16)a->m_word[1];
    u32 r = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_0c->m_48), id);
    if (r == 0) {
        return 1;
    }
    return sub_004E41CC(r);
}

//! DllField:0x00052610 f_DllField_00052610
u32 f_DllField_00052610(void* vm, const FieldScriptArgs* a) {
    u32 x = a->m_word[1];
    u32 y = a->m_word[2];
    FieldMgr100* m = sub_003FE92C()->m_0c->m_48->m_100;
    sub_004792D0(m->m_bc0, x & 0xFF, y & 0xFF, 0, 1);
    return 0;
}
