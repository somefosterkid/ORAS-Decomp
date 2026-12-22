#include "types.h"
#include "proto/sub_003F1C20.h"
#include "DllField/Unk_FieldEffectCmd.h"

// Names of the callees and the exact signatures are guesses; the call shapes are the game's.
extern Unk_FieldEffectTarget* sub_004E3F90(void* p);
extern void f_DllField_00082534(void* self, u32 a, u32 b, u32 c);

//! DllField:0x00045B18 f_DllField_00045B18
u32 Unk_FieldEffectCmd::f_DllField_00045B18() {
    Unk_FieldEffectTarget* t = sub_004E3F90(m_0);
    if (t != 0) {
        s32 mode = 2;
        u8 on = 1;
        t->m_1e4 = mode;
        t->m_1e0 = on;
    }
    f_DllField_00082534(this, m_a, 2, 9);
    return 1;
}

//! DllField:0x00045B64 f_DllField_00045B64
u32 Unk_FieldEffectCmd::f_DllField_00045B64() {
    Unk_FieldEffectTarget* t = sub_004E3F90(m_0);
    if (t != 0) {
        s32 mode = 3;
        u8 on = 1;
        t->m_1e4 = mode;
        t->m_1e0 = on;
    }
    f_DllField_00082534(this, m_a, 3, 9);
    return 1;
}

//! DllField:0x00045BB0 f_DllField_00045BB0
u32 Unk_FieldEffectCmd::f_DllField_00045BB0() {
    Unk_FieldEffectTarget* t = sub_004E3F90(m_0);
    if (t != 0) {
        s32 mode = 4;
        u8 on = 1;
        t->m_1e4 = mode;
        t->m_1e0 = on;
    }
    f_DllField_00082534(this, m_a, 4, 9);
    return 1;
}

//! DllField:0x00045BFC f_DllField_00045BFC
u32 Unk_FieldEffectCmd::f_DllField_00045BFC() {
    Unk_FieldEffectTarget* t = sub_004E3F90(m_0);
    if (t != 0) {
        s32 mode = 5;
        u8 on = 1;
        t->m_1e4 = mode;
        t->m_1e0 = on;
    }
    f_DllField_00082534(this, m_a, 5, 9);
    return 1;
}

//! DllField:0x00045C48 f_DllField_00045C48
u32 Unk_FieldEffectCmd::f_DllField_00045C48() {
    Unk_FieldEffectTarget* t = sub_004E3F90(m_0);
    if (t != 0) {
        s32 mode = 6;
        u8 on = 1;
        t->m_1e4 = mode;
        t->m_1e0 = on;
    }
    f_DllField_00082534(this, m_a, 6, 9);
    return 1;
}

//! DllField:0x00045C94 f_DllField_00045C94
u32 Unk_FieldEffectCmd::f_DllField_00045C94() {
    Unk_FieldEffectTarget* t = sub_004E3F90(m_0);
    if (t != 0) {
        s32 mode = 8;
        u8 on = 1;
        t->m_1e4 = mode;
        t->m_1e0 = on;
    }
    f_DllField_00082534(this, m_a, 8, 9);
    return 1;
}

// The four frame-wait functions below do not match: the game bumps the u16 counter through a
// pre-incremented pointer (ldrh r1,[r0,#0x10]!); no source form tried reproduces it.



