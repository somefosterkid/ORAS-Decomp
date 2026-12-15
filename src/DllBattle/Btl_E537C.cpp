//@flags: fpreg
#include "DllBattle/Unk_DllBattle_vtable_000E537C.h"

void f_DllBattle_00063610(Unk_DllBattle_vtable_000E537C* self, s32 i, float v);
struct Unk_DllBattle_vtable_000E537C;
void f_DllBattle_0006302C(Unk_DllBattle_vtable_000E537C* self);
extern "C" float f_Code_002DBEFC(float a, float b);

// unmatched (prologue sched, nop call): DllBattle:0x0002BF60 Unk_DllBattle_vtable_000E537C::f_DllBattle_0002BF60
void Unk_DllBattle_vtable_000E537C::f_DllBattle_0002BF60(u32 enable) {
    if (m_flags->m_flag1ac) {
        if (vf38()) {
            enable = 0;
            if (vf38()) {
                m_part->vf18(enable);
                m_part->vf16(enable);
            }
            m_flag4e = enable;
            m_part->vf16(1);
            if (m_sub) {
                m_sub->vf32(0);
                m_sub->m_part->vf16(1);
            }
        }
    } else {
        if (vf38()) {
            m_part->vf18(enable);
            m_part->vf16(enable);
            if (enable) {
                vf36(1);
            }
        }
        m_flag4e = enable;
        if (m_sub) {
            m_sub->vf32(enable);
        }
    }
}

//! DllBattle:0x0002C578 Unk_DllBattle_vtable_000E537C::f_DllBattle_0002C578
void Unk_DllBattle_vtable_000E537C::f_DllBattle_0002C578() {
    if (m_sub && vf35()) {
        Unk_000E537C_Sub* sub = m_sub;
        sub->vf3(vf2());
        sub = m_sub;
        sub->vf10(vf8());
        sub = m_sub;
        sub->vf22(vf19());
        m_sub->vf50();
    }
    if (m_count) {
        for (s32 i = 0; i < 2; i++) {
            float cur = m_cur[i];
            float tgt = m_tgt[i];
            if (cur != tgt) {
                if (tgt > cur) {
                    cur += 0.1f;
                    if (!(tgt >= cur)) {
                        cur = tgt;
                    }
                } else {
                    cur -= 0.1f;
                    if (cur < tgt) {
                        cur = tgt;
                    }
                }
                m_cur[i] = cur;
                f_DllBattle_00063610(this, i, cur);
            }
        }
        f_DllBattle_0006302C(this);
    }
}

// unmatched (regs/sched, 19w best): DllBattle:0x000CF830 Unk_DllBattle_vtable_000E537C::f_DllBattle_000CF830
bool Unk_DllBattle_vtable_000E537C::f_DllBattle_000CF830(u32 id, Unk_000E537C_Vec3* pos, Unk_000E537C_Vec3* rot) {
    Unk_000E537C_Xform xf;
    float (*m)[4] = xf.m;
    bool ok = false;
    if (vf38()) {
        u32 h = m_part->vf23(id);
        Unk_000E537C_Part* part = m_part;
        ok = part->vf25(h, &xf);
    }
    if (ok) {
        vf58();
        Unk_000E537C_Vec3 t = {m[0][3], m[1][3], m[2][3]};
        *pos = t;
        if (rot) {
            const float k = 0.024543693f;
            float z = 0.0f;
            float x;
            float y;
            if (m[2][1] == z) {
                x = z;
            } else {
                x = f_Code_002DBEFC(m[2][1], m[1][1]) * k;
            }
            if (m[0][2] == z) {
                y = z;
            } else {
                y = f_Code_002DBEFC(m[0][2], m[2][2]) * k;
            }
            if (m[1][0] != z) {
                z = f_Code_002DBEFC(m[1][0], m[0][0]) * k;
            }
            rot->z = z;
            rot->x = x;
            rot->y = y;
        }
        return true;
    }
    *pos = m_pos;
    return false;
}
