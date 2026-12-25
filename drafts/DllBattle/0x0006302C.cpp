//@flags: fpreg
//! DllBattle:0x0006302C f_DllBattle_0006302C
#include "types.h"
#include "Vec3Val.h"
#include "MathTypes.h"
#include "DllBattle/Unk_DllBattle_0006302C.h"


extern "C" s32 sub_DllBattle_00000A80(void *a0);
extern "C" f32 sub_DllBattle_00000C90(f32 a);
extern "C" void sub_DllBattle_00000FC8(Unk_DllBattle_0006302C_F8 *o, Vec3 *v);
extern "C" void sub_DllBattle_000018F8(Unk_DllBattle_0006302C_100 *o, const Vec4 &v);
extern "C" void sub_DllBattle_00001908(Unk_DllBattle_0006302C_100 *o);
extern "C" void sub_DllBattle_00001950(Unk_DllBattle_0006302C_F4 *o, Vec3 *v);
extern "C" void sub_DllBattle_00001958(Unk_DllBattle_0006302C_F4 *o, Vec3 *v);
extern "C" void sub_DllBattle_00001960(Unk_DllBattle_0006302C_F4 *o, Vec3 *v);
extern "C" void sub_DllBattle_00001968(Unk_DllBattle_0006302C_100 *o, const Vec4 &v);
extern "C" void sub_DllBattle_00001970(Unk_DllBattle_0006302C_100 *o);
extern "C" void sub_DllBattle_00001978(Unk_DllBattle_0006302C_F4 *o, s32 i, s32 a, Vec4 *v);
extern "C" void sub_DllBattle_00001980(Unk_DllBattle_0006302C_F4 *o, s32 i, s32 a, Vec4 *v);
extern "C" void sub_DllBattle_00001988(Unk_DllBattle_0006302C_12C *o, f32 a);
extern "C" void sub_DllBattle_0007413C(f32 *a, f32 *b, f32 angle);

static __forceinline Vec3 Invert(Vec4 &v) { v.x = -v.x; v.y = -v.y; v.z = -v.z; return Vec3Val(v.x, v.y, v.z); }
static __forceinline Vec3 Add(Vec3 a, Vec3 b)
{
    return Vec3Val(a.x + b.x, a.y + b.y, a.z + b.z);
}

extern "C" void f_DllBattle_0006302C(Unk_DllBattle_0006302C *self)
{
    if (self->v38() != 0) {
        self->v46();
        if (self->v35() != 0) {
            self->v41();
            const Vec3 *a = self->v02(); const Vec3 *b = self->v05(); Vec3 pos = Add(*a, *b);
            Vec3 rot;
            Vec3 scale;
            self->v18(&rot);
            self->v29(&scale);
            if (self->m_12c != 0) {
                self->m_12c->SetPosition(pos);
                self->m_12c->SetScale(scale);
                self->m_12c->SetRotation(rot);
            } else {
                sub_DllBattle_00001950(self->m_f4, &scale);
                sub_DllBattle_00001958(self->m_f4, &pos);
                sub_DllBattle_00001960(self->m_f4, &rot);
            }
            self->v37();
        }
        if (self->m_100 != 0) {
            if (self->m_104) {
                Vec4Init v(5.0f + (sub_DllBattle_00000C90((f32)self->m_108) + 1.0f) * 0.5f * 4.0f, 60.0f, 1.0f, 0.0f); sub_DllBattle_00001968(self->m_100, Vec4(v));
                self->m_108 += 8;
                if (self->m_108 > 0x100) {
                    self->m_108 -= 0x100;
                }
            }
            self->m_124 += self->m_120;
            sub_DllBattle_00001970(self->m_100);
        }
        {
        Vec4 dir;
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = 1.0f;
        dir.w = 1.0f;
        sub_DllBattle_0007413C(&dir.z, &dir.y, self->m_118);
        sub_DllBattle_0007413C(&dir.x, &dir.z, self->m_11c);
        if (self->m_100 != 0) {
            sub_DllBattle_000018F8(self->m_100, Vec4Copy(dir));
        }
        if (self->m_f8 != 0) {
            Vec3 back = Invert(dir);
            sub_DllBattle_00000FC8(self->m_f8, &back);
        }
        if (self->m_c4 != -1 && self->v57() != 0) {
            self->v55(1);
            self->v56((u8)self->m_c4);
            self->m_c4 = -1;
        }
        if (self->m_145) {
            s32 n = sub_DllBattle_00000A80(self->m_f4);
            for (s32 i = 0; i < n; i++) {
                sub_DllBattle_00001978(self->m_f4, i, 0, &dir);
                sub_DllBattle_00001980(self->m_f4, i, 0, &dir);
            }
            self->m_145 = false;
        }
        if (self->m_12c != 0) {
            sub_DllBattle_00001988(self->m_12c, 1.0f);
            if (self->m_130) {
                Unk_DllBattle_0006302C_12C *o = self->m_12c;
                if (o->m_1c <= o->m_14) {
                    o->v06(o->m_4a);
                }
            }
        }
        }
    }
    if (self->m_146 == true) {
        if (self->m_100 != 0) {
            sub_DllBattle_00001908(self->m_100);
        }
        self->m_146 = false;
    }
}
