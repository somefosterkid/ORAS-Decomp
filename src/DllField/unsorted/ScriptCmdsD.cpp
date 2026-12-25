#include "types.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/FieldSysChain.h"

// Names of the callees and the exact signatures are guesses; the call shapes are the game's.
extern Unk_DllField_EffectWork* sub_003FE92C();
extern void* f_DllField_0008C078(void* obj);
extern u32 sub_004E3870(void* p, u32 id);
extern u32 sub_004E34C8(u32 r);
extern u32 sub_004E34D0(u32 r);
extern u32 sub_004E34D8(u32 r);
extern u32 f_DllField_000DADC0(void* p, u32 id, u32 z);
extern u32 f_DllField_0002C6EC(u32* p);

//! DllField:0x0004C2A4 f_DllField_0004C2A4
u32 f_DllField_0004C2A4(void* vm, const FieldScriptArgs* a) {
    u32 id = (u16)a->m_word[1];
    u32 r = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_0c->m_48), id);
    if (r) {
        r = sub_004E34C8(r);
    }
    return r;
}
//! DllField:0x0004C2DC f_DllField_0004C2DC
u32 f_DllField_0004C2DC(void* vm, const FieldScriptArgs* a) {
    u32 id = (u16)a->m_word[1];
    u32 r = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_0c->m_48), id);
    if (r) {
        r = sub_004E34D0(r);
    }
    return r;
}
//! DllField:0x0004C314 f_DllField_0004C314
u32 f_DllField_0004C314(void* vm, const FieldScriptArgs* a) {
    u32 id = (u16)a->m_word[1];
    u32 r = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_0c->m_48), id);
    if (r) {
        r = sub_004E34D8(r);
    }
    return r;
}

//! DllField:0x0005502C f_DllField_0005502C
u32 f_DllField_0005502C(void* vm, const FieldScriptArgs* a) {
    u32 id = (u16)a->m_word[1];
    return f_DllField_000DADC0(sub_003FE92C()->m_0c->m_48->m_19c, id, 0) != 0;
}

//! DllField:0x00056104 f_DllField_00056104
u32 f_DllField_00056104(void* vm, const FieldScriptArgs* a) {
    FieldMgrAA0* m = sub_003FE92C()->m_0c->m_48->m_100->m_aa0;
    if (f_DllField_0002C6EC(&m->m_34c) == 0) {
        m->m_e8 = 0;
        return 1;
    }
    return 0;
}
