#include "types.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/Unk_Sub14E380.h"

union F32Bits { f32 f; u32 u; };

// Names of the callees and the exact signatures are guesses; the call shapes are the game's.
extern f32 f_DllField_0007F694(void* vm, s16 id, u32 mode, u32 k, u32 z);
extern u32 f_DllField_0007F49C(void* vm, s16 id, u32 mode, u32 k, u32 z);
extern void sub_0011FB10(void* p, u32 a, u32 b);
extern void sub_003FE528(void* p, u32 a, u32 b);
extern void sub_0014EA9C(u32 a, u32 b, u32 c);
extern void* sub_0012BCA4(u32 heap);
extern Unk_Sub14E380* sub_0014E380();
extern u32 sub_001E7308(void* a, void* b);

//! DllField:0x0004BAF4 f_DllField_0004BAF4
u32 f_DllField_0004BAF4(void* vm, const FieldScriptArgs* a) {
    s16 id = (s16)a->m_word[1];
    F32Bits r;
    r.f = f_DllField_0007F694(vm, id, 0, 9, 0);
    return r.u;
}
//! DllField:0x0004BB18 f_DllField_0004BB18
u32 f_DllField_0004BB18(void* vm, const FieldScriptArgs* a) {
    s16 id = (s16)a->m_word[1];
    F32Bits r;
    r.f = f_DllField_0007F694(vm, id, 1, 9, 0);
    return r.u;
}
//! DllField:0x0004BB40 f_DllField_0004BB40
u32 f_DllField_0004BB40(void* vm, const FieldScriptArgs* a) {
    s16 id = (s16)a->m_word[1];
    F32Bits r;
    r.f = f_DllField_0007F694(vm, id, 2, 9, 0);
    return r.u;
}
//! DllField:0x0004BBF8 f_DllField_0004BBF8
u32 f_DllField_0004BBF8(void* vm, const FieldScriptArgs* a) {
    s16 id = (s16)a->m_word[1];
    return f_DllField_0007F49C(vm, id, 0, 9, 0);
}

//! DllField:0x0004CD80 f_DllField_0004CD80
u32 f_DllField_0004CD80(void* vm, const FieldScriptArgs* a) {
    const u32* w = &a->m_word[1];
    u32 k = w[0] & 0xFF;
    u32 z = w[1];
    s16 id = (s16)w[2];
    return f_DllField_0007F49C(vm, id, 0, k, z);
}
//! DllField:0x0004CDA8 f_DllField_0004CDA8
u32 f_DllField_0004CDA8(void* vm, const FieldScriptArgs* a) {
    const u32* w = &a->m_word[1];
    u32 k = w[0] & 0xFF;
    u32 z = w[1];
    s16 id = (s16)w[2];
    return f_DllField_0007F49C(vm, id, 2, k, z);
}

//! DllField:0x000513EC f_DllField_000513EC
u32 f_DllField_000513EC(FieldScriptVm* vm, const FieldScriptArgs* a) {
    u32 id = (u16)a->m_word[1];
    sub_0011FB10(vm->m_44->m_90, id, 1);
    return 0;
}
//! DllField:0x000515F4 f_DllField_000515F4
u32 f_DllField_000515F4(FieldScriptVm* vm, const FieldScriptArgs* a) {
    u32 id = (u16)a->m_word[1];
    sub_0011FB10(vm->m_44->m_90, id, 0);
    return 0;
}
//! DllField:0x000514F4 f_DllField_000514F4
u32 f_DllField_000514F4(FieldScriptVm* vm, const FieldScriptArgs* a) {
    u32 x = (u16)a->m_word[1];
    u32 y = (u16)a->m_word[2];
    sub_003FE528(vm->m_44->m_90, x, y);
    return 0;
}

//! DllField:0x000513B0 f_DllField_000513B0
u32 f_DllField_000513B0(void* vm, const FieldScriptArgs* a) {
    if (a->m_word[1] == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    return 0;
}

//! DllField:0x0005533C f_DllField_0005533C
u32 f_DllField_0005533C(void* vm, const FieldScriptArgs* a) {
    void* p = sub_0014E380()->m_1C;
    return sub_001E7308(p, sub_0012BCA4(8));
}
