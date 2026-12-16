#include "types.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_FieldTblEntry36.h"

// Names of the callees and the exact signatures are guesses; the call shapes are the game's.
extern FieldSysGlobal* sub_003FE92C();
extern void* f_DllField_0008C078(void* obj);
extern u32 sub_004E3870(void* p, u32 id);
extern void sub_003F4C54(u32 r, u32 v);
extern void sub_003F4C5C(u32 r, u32 v);
extern void sub_003F4C64(u32 r, u32 v);
extern void sub_003F1560(u32 r, u32 v);
extern u32 sub_004DC394(u32 r);
extern u32 sub_004EAB38(u32* p);
extern u32 sub_004EAB18(u32* p);
extern void sub_00464B34(u32* p, u32 v);
extern void sub_00464D8C(u32* p, u32 v);
extern void sub_0014EA9C(u32 a, u32 b, u32 c);
extern Unk_FieldTblEntry36 data_DllField_000F906C[];

// 4C34C..4C3C4, 4C8F8: r4/r5 swapped for the two operands (variants.py: 6 forms tried).
//! DllField:0x0004C34C f_DllField_0004C34C
u32 f_DllField_0004C34C(void* vm, const FieldScriptArgs* a) {
    u32 p = a->m_word[1];
    u32 q = a->m_word[2];
    u32 y = (u16)q;
    u32 x = (u16)p;
    u32 r = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_0c->m_48), x);
    if (r) {
        sub_003F4C54(r, y);
    }
    return 0;
}
//! DllField:0x0004C388 f_DllField_0004C388
u32 f_DllField_0004C388(void* vm, const FieldScriptArgs* a) {
    u32 p = a->m_word[1];
    u32 q = a->m_word[2];
    u32 y = (u16)q;
    u32 x = (u16)p;
    u32 r = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_0c->m_48), x);
    if (r) {
        sub_003F4C5C(r, y);
    }
    return 0;
}
//! DllField:0x0004C3C4 f_DllField_0004C3C4
u32 f_DllField_0004C3C4(void* vm, const FieldScriptArgs* a) {
    u32 p = a->m_word[1];
    u32 q = a->m_word[2];
    u32 y = (u16)q;
    u32 x = (u16)p;
    u32 r = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_0c->m_48), x);
    if (r) {
        sub_003F4C64(r, y);
    }
    return 0;
}
//! DllField:0x0004C8F8 f_DllField_0004C8F8
u32 f_DllField_0004C8F8(void* vm, const FieldScriptArgs* a) {
    u32 p = a->m_word[1];
    u32 q = a->m_word[2];
    u32 y = q & 0xFF;
    u32 x = (u16)p;
    u32 r = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_0c->m_48), x);
    if (r) {
        sub_003F1560(r, y);
    }
    return 0;
}

//! DllField:0x0004CDD0 f_DllField_0004CDD0
u32 f_DllField_0004CDD0(void* vm, const FieldScriptArgs* a) {
    u32 id = (u16)a->m_word[1];
    u32 r = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_0c->m_48), id);
    if (r == 0) {
        return 0xFFFFFFFF;
    }
    return sub_004DC394(r);
}

//! DllField:0x0004BDA8 f_DllField_0004BDA8
u32 f_DllField_0004BDA8(void* vm, const FieldScriptArgs* a) {
    u32 id = (u16)a->m_word[1];
    u32* p = &sub_003FE92C()->m_0c->m_1c->m_work->m_129a0;
    if (id) {
        return sub_004EAB38(p);
    }
    return sub_004EAB18(p);
}

//! DllField:0x0004D954 f_DllField_0004D954
u32 f_DllField_0004D954(void* vm, const FieldScriptArgs* a) {
    bool on = a->m_word[1] != 0;
    sub_00464B34(&sub_003FE92C()->m_0c->m_1c->m_work->m_129a0, on);
    return 0;
}
//! DllField:0x0004F844 f_DllField_0004F844
u32 f_DllField_0004F844(void* vm, const FieldScriptArgs* a) {
    bool on = a->m_word[1] != 0;
    sub_00464D8C(&sub_003FE92C()->m_0c->m_1c->m_work->m_129a0, on);
    return 0;
}

//! DllField:0x0004FCF0 f_DllField_0004FCF0
u32 f_DllField_0004FCF0(void* vm, const FieldScriptArgs* a) {
    u32 id = (u16)a->m_word[1];
    if (id >= 0x25) {
        sub_0014EA9C(0, 0, 0);
        id = 0;
    }
    return data_DllField_000F906C[id].m_0;
}
