#include "DllBattle/SmallOwned.h"

//! DllBattle:0x0002CB68 f_0002CB68
bool Unk_DllBattle_vtable_000E5474::f_0002CB68() {
    if (!vf38()) return false;
    return sub_0046FCA0(m_child164);
}

//! DllBattle:0x0002CBA0 f_0002CBA0
bool Unk_DllBattle_vtable_000E5474::f_0002CBA0() {
    if (!vf38()) return true;
    return sub_004722A8(m_child164);
}

//! DllBattle:0x0002CA6C f_0002CA6C
float Unk_DllBattle_vtable_000E5474::f_0002CA6C() {
    if (!vf38()) return 0.0f;
    return sub_004708F8(m_child164);
}

// 0002D09C: vtable-fn register pick differs (r2 vs r1), gave up after 6 tries
void Unk_DllBattle_vtable_000E5474::f_0002D09C(u32 a) {
    if (vf38()) sub_00478204(m_child164, a);
}

//! DllBattle:0x0002DD50 f_0002DD50
float Unk_DllBattle_vtable_000E5474::f_0002DD50() {
    if (!vf38()) return 0.0f;
    return sub_00477E6C(m_child164);
}

//! DllBattle:0x0002CEC0 f_0002CEC0
void Unk_DllBattle_vtable_000E5474::f_0002CEC0(u8 a) {
    if (vf38()) {
        m_192 = a;
        vf72();
    }
}

//! DllBattle:0x0002D11C f_0002D11C
void Unk_DllBattle_vtable_000E5474::f_0002D11C(u8 a) {
    if (vf38()) {
        m_194 = a;
        vf72();
    }
}

//! DllBattle:0x0002CBD4 f_0002CBD4
void Unk_DllBattle_vtable_000E5474::f_0002CBD4(float a) {
    if (vf38()) sub_00476980(m_child164, a);
}

//! DllBattle:0x0002DD88 f_0002DD88
void Unk_DllBattle_vtable_000E5474::f_0002DD88(float a) {
    if (vf38()) sub_00477E8C(m_child164, a);
}

//! DllBattle:0x0002C720 f_0002C720
void Unk_DllBattle_vtable_000E5474::f_0002C720(u8 a, u8 b) {
    if (vf38()) {
        m_4e = a;
        m_195 = b;
        vf72();
    }
}

// 0002D0E0: constant pool order (1.05/1.2) still differs; unmatched
f32 Unk_DllBattle_vtable_000E5474::f_0002D0E0() {
    if (m_194 == 0) return m_178;
    if (m_17c == 0) return 0.65f;
    return m_17c == 2 ? 1.05f : 1.2f;
}

//! DllBattle:0x0002C778 f_0002C778
void Unk_DllBattle_vtable_000E5474::f_0002C778(u32 a, u32 b) {
    if (vf38()) {
        if (a == 0) {
            f_DllBattle_00062D88(this, b, 1);
        } else if (a == 0x13) {
            f_DllBattle_00062D88(this, b, 0);
        } else {
            sub_0046FDF8(m_child164, a, b);
            m_c0 = a;
            f_DllBattle_00062E60(this);
        }
        m_c4 = -1;
    }
}
