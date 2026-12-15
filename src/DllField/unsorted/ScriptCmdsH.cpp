#include "types.h"
#include "DllField/Unk_FieldEffectCmd.h"

// Names of the callees and the exact signatures are guesses; the call shapes are the game's.
extern Unk_FieldEffectTarget* sub_004E3F90(void* p);
extern void f_DllField_00082534(void* self, u32 a, u32 b, u32 c);
extern void sub_003F1C20(void* p, u32 id);

//! DllField:0x00045B18 f_DllField_00045B18
u32 Unk_FieldEffectCmd::f_DllField_00045B18() {
    Unk_FieldEffectTarget* t = sub_004E3F90(m_0);
    if (t != 0) {
        s32 mode = 2;
        u8 on = 1;
        t->m_1E4 = mode;
        t->m_1E0 = on;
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
        t->m_1E4 = mode;
        t->m_1E0 = on;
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
        t->m_1E4 = mode;
        t->m_1E0 = on;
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
        t->m_1E4 = mode;
        t->m_1E0 = on;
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
        t->m_1E4 = mode;
        t->m_1E0 = on;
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
        t->m_1E4 = mode;
        t->m_1E0 = on;
    }
    f_DllField_00082534(this, m_a, 8, 9);
    return 1;
}

// The four frame-wait functions below do not match: the game bumps the u16 counter through a
// pre-incremented pointer (ldrh r1,[r0,#0x10]!); no source form tried reproduces it.
//! DllField:0x00045AC4 f_DllField_00045AC4
u32 Unk_FieldEffectCmd::f_DllField_00045AC4() {
    m_10.m_frame = (s16)(m_10.m_frame + 1);
    s16 n = m_10.m_frame;
    if ((u32)n < 16) {
        return 2;
    }
    sub_003F1C20(m_0, 0);
    if (m_0C + 1 >= 0) {
        m_0C++;
    }
    return 1;
}

//! DllField:0x00047D54 f_DllField_00047D54
u32 Unk_FieldEffectCmd::f_DllField_00047D54() {
    m_10.m_frame = (s16)(m_10.m_frame + 1);
    s16 n = m_10.m_frame;
    if ((u32)n < 30) {
        return 2;
    }
    sub_003F1C20(m_0, 65);
    if (m_0C + 1 >= 0) {
        m_0C++;
    }
    return 1;
}

//! DllField:0x00047E40 f_DllField_00047E40
u32 Unk_FieldEffectCmd::f_DllField_00047E40() {
    m_10.m_frame = (s16)(m_10.m_frame + 1);
    s16 n = m_10.m_frame;
    if ((u32)n < 30) {
        return 2;
    }
    sub_003F1C20(m_0, 56);
    if (m_0C + 1 >= 0) {
        m_0C++;
    }
    return 1;
}

//! DllField:0x00048B0C f_DllField_00048B0C
u32 Unk_FieldEffectCmd::f_DllField_00048B0C() {
    m_10.m_frame = (s16)(m_10.m_frame + 1);
    s16 n = m_10.m_frame;
    if ((u32)n < 30) {
        return 2;
    }
    sub_003F1C20(m_0, 0);
    if (m_0C + 1 >= 0) {
        m_0C++;
    }
    return 1;
}
