#include "types.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_FieldStepper.h"

// Names of the callees and the exact signatures are guesses; the call shapes are the game's.
extern FieldSysGlobal* sub_003FE92C();
extern void* f_DllField_0008C078(void* obj);
extern void sub_00463D68(u32* p, u32 a, u32 b);
extern void sub_00463E00(u32* p, u32 a, u32 b);
extern u32 sub_003D4254(u32 id);
extern void sub_00467104(FieldSysSub1C* p, u32 id);
extern void sub_00436510(void* p, u32 a, u32 b, u32 c, u32 d);
extern void sub_00437DB8(void* p, u32 a);
extern u32 sub_004373F0(void* p);
extern void f_DllField_0008A0C4(FieldSysMgr* p, u32 id, u32 b, u32 c);
extern void sub_00400294(FieldSysGlobal* g);
extern void sub_0046210C(u32* p, u32 a, u32 b);
extern u32 sub_004E3870(void* p, u32 id);
extern u32 sub_004E43B4(u32 r);

//! DllField:0x00051764 f_DllField_00051764
u32 f_DllField_00051764(void* vm, const FieldScriptArgs* a) {
    FieldWork* wk = sub_003FE92C()->m_0c->m_1c->m_work;
    const u32* w = &a->m_word[1];
    sub_00463D68(&wk->m_1c8d4, w[0] & 0xFF, w[1]);
    return 0;
}
//! DllField:0x000517CC f_DllField_000517CC
u32 f_DllField_000517CC(void* vm, const FieldScriptArgs* a) {
    FieldWork* wk = sub_003FE92C()->m_0c->m_1c->m_work;
    const u32* w = &a->m_word[1];
    sub_00463E00(&wk->m_1c8d4, w[0] & 0xFF, w[1]);
    return 0;
}

//! DllField:0x00051948 f_DllField_00051948
u32 f_DllField_00051948(void* vm, const FieldScriptArgs* a) {
    u32 id = (u16)a->m_word[1];
    if (sub_003D4254(id)) {
        sub_00467104(sub_003FE92C()->m_0c->m_1c, id);
    }
    return 0;
}

//! DllField:0x00053AAC f_DllField_00053AAC
u32 f_DllField_00053AAC(void* vm, const FieldScriptArgs* a) {
    FieldSysMgr* m = sub_003FE92C()->m_0c;
    u32 id = a->m_word[1] & 0xFF;
    void* p = m->m_40;
    sub_00436510(p, id, 2, 0, 0);
    return 0;
}

//! DllField:0x00054D44 f_DllField_00054D44
u32 f_DllField_00054D44(void* vm, const FieldScriptArgs* a) {
    FieldSysMgr* m = sub_003FE92C()->m_0c;
    u32 id = a->m_word[1] & 0xFF;
    void* p = m->m_40;
    sub_00437DB8(p, id);
    return sub_004373F0(p) != 0;
}

//! DllField:0x00053DE0 f_DllField_00053DE0
u32 f_DllField_00053DE0(void* vm, const FieldScriptArgs* a) {
    u32 id = (u16)a->m_word[1];
    FieldSysGlobal* g = sub_003FE92C();
    f_DllField_0008A0C4(g->m_0c, id, 0, 0xFFFFFFFF);
    sub_00400294(g);
    return 0;
}

//! DllField:0x00053E18 f_DllField_00053E18
u32 f_DllField_00053E18(void* vm, const FieldScriptArgs* a) {
    u16 x = a->m_word[1];
    u16 y = a->m_word[2];
    sub_0046210C(&sub_003FE92C()->m_0c->m_1c->m_work->m_e80, x, y);
    return 0;
}

//! DllField:0x00055FCC f_DllField_00055FCC
u32 f_DllField_00055FCC(void* vm, const FieldScriptArgs* a) {
    u32 id = (u16)a->m_word[1];
    u32 r = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_0c->m_48), id);
    if (r) {
        r = sub_004E43B4(r);
    }
    return r;
}

//! DllField:0x0003A23C f_DllField_0003A23C
u32 Unk_FieldStepper::f_DllField_0003A23C() {
    s8 n = m_10 + 1;
    m_10 = n;
    if (n < m_11) {
        return 2;
    }
    if (m_0c + 1 >= 0) {
        m_0c++;
    }
    return 1;
}

//! DllField:0x0004670C f_DllField_0004670C
u32 Unk_FieldStepper::f_DllField_0004670C() {
    s8 n = m_12;
    if (n <= 0x10) {
        m_12 = n + 1;
        return 2;
    }
    if (m_0c + 1 >= 0) {
        m_0c++;
    }
    return 1;
}
//! DllField:0x00046A4C f_DllField_00046A4C
u32 Unk_FieldStepper::f_DllField_00046A4C() {
    s8 n = m_12;
    if (n <= 0x10) {
        m_12 = n + 1;
        return 2;
    }
    if (m_0c + 1 >= 0) {
        m_0c++;
    }
    return 1;
}
//! DllField:0x0004A6E0 f_DllField_0004A6E0
u32 Unk_FieldStepper::f_DllField_0004A6E0() {
    s8 n = m_12;
    if (n <= 0x10) {
        m_12 = n + 1;
        return 2;
    }
    if (m_0c + 1 >= 0) {
        m_0c++;
    }
    return 1;
}
