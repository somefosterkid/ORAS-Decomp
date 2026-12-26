//@flags: fpreg
//! DllBattle:0x0008FB9C sub_DllBattle_0008FB9C
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

class Unk_DllBattle_vtable_000E61D0;

extern "C" {
void sub_DllBattle_00000578(Unk_DllBattle_ArgReader *r, s32 *out, s32 n);
void sub_DllBattle_00001C50(Unk_DllBattle_ArgReader *r, Vec3 *out, s32 n);
void sub_DllBattle_00001C68(Unk_DllBattle_ArgReader *r, f32 *out, s32 n);
s32 sub_DllBattle_0007466C(Unk_DllBattle_vtable_000E57E0 *o, s32 type, s32 a2, s32 a3);
void sub_DllBattle_0005AA20(Unk_DllBattle_vtable_000E57E0 *self, s32 who, s32 kind, Vec3 *pos, Vec3 *out, f32 *turn, Vec3 *scale, u32 flags, s32 sized);
void sub_DllBattle_0005855C(Unk_DllBattle_vtable_000E57E0 *self, s32 who, s32 kind, s32 target, s32 dist, Vec3 *at, bool flag, Vec3 *pos, Vec3 *offset, Vec3 *rot, Vec3 *scale, u32 flags, s32 sized);
void sub_DllBattle_0005CCDC(Unk_DllBattle_vtable_000E57E0 *o, bool a, bool b);
void sub_DllBattle_00000C48(Unk_main_0037858C *camera);
void sub_DllBattle_000616C4(Unk_DllBattle_vtable_000E61D0 *a0, Vec3 *eye, Vec3 *target, s32 frames, u8 ease, s32 a5, f32 angle);
}
static __forceinline void AddTo(Vec3 *d, const Vec3 &a) {
    d->x += a.x;
    d->y += a.y;
    d->z += a.z;
}

static __forceinline void SetVec(Vec3 *d, f32 x, f32 y, f32 z) {
    d->x = x;
    d->y = y;
    d->z = z;
}

static __forceinline const Unk_DllBattle_Range &GetRange(const Unk_DllBattle_ArgCtx *c) {
    return c->m_4;
}

extern "C" void sub_DllBattle_0008FB9C(Unk_DllBattle_ArgReader *self, Unk_DllBattle_vtable_000E57E0 *o, const Unk_DllBattle_ArgCtx *c) {
    s32 count = GetRange(c).m_end - GetRange(c).m_begin;
    s32 type;
    s32 pair;
    Vec3 eye;
    s32 kind;
    f32 angle;
    s32 flags;
    s32 ease;
    Vec3 target;
    Unk_DllBattle_ArgReader * self_in = self;
    sub_DllBattle_00000578(self_in, &type, 1);
    sub_DllBattle_00000578(self, &kind, 1);
    sub_DllBattle_00001C50(self, &eye, 1);
    sub_DllBattle_00001C50(self, &target, 1);
    sub_DllBattle_00001C68(self, &angle, 1);
    sub_DllBattle_00000578(self, &flags, 1);
    sub_DllBattle_00000578(self, &ease, 1);
    sub_DllBattle_00000578(self, &pair, 1);
    Vec3 out;
    f32 turn;
    Vec3 scale;
    s32 who;
    s32 other;
    if (pair == 0) {
        other = sub_DllBattle_0007466C(o, type, 0, 0);
        sub_DllBattle_0005AA20(o, other, kind, &target, &out, &turn, &scale, flags, 1);
        sub_DllBattle_0005AA20(o, other, kind, &eye, &out, &turn, &scale, flags, 1);
        AddTo(&target, out);
        AddTo(&eye, out);
        angle *= 0.017453292f;
        sub_DllBattle_0005CCDC(o, true, false);
        if (count == 0) {
            o->m_208[0] = eye;
            Unk_DllBattle_vtable_000E57E0 * o_in_2 = o;
            o_in_2->m_238[0] = target;
            o_in_2->m_250[0] = 1;
            if (angle != 0.0f) {
                sub_DllBattle_00000C48(o_in_2->m_1f4[0]);
            }
        } else {
            sub_DllBattle_000616C4((Unk_DllBattle_vtable_000E61D0 *)o->field_194, &eye, &target, count, ease, 0, angle);
        }
    } else {
        who = sub_DllBattle_0007466C(o, type, 0, 0);
        other = sub_DllBattle_0007466C(o, type, 0, 0);
        switch (type) {
        case 0:
            other = sub_DllBattle_0007466C(o, 1, 0, 0);
            break;
        case 1:
        case 2:
            other = sub_DllBattle_0007466C(o, 0, 0, 0);
            break;
        }
        {
            Vec3 pos;
            Vec3 offset;
            Vec3 rot;
            Vec3 scale;
            sub_DllBattle_0005855C(o, who, kind, other, 0, &eye, false, &pos, &offset, &rot, &scale, flags, 1);
            eye.y = pos.y + offset.y;
            eye.x = pos.x + offset.x;
            eye.z = pos.z + offset.z;
        }
        {
            Vec3 pos;
            Vec3 offset;
            Vec3 rot;
            Vec3 scale;
            sub_DllBattle_0005855C(o, who, kind, other, 0, &target, false, &pos, &offset, &rot, &scale, flags, 1);
            target.Set(offset.x + pos.x, pos.y + offset.y, pos.z + offset.z);
        }
        angle *= 0.017453292f;
        Unk_DllBattle_vtable_000E57E0 * o_in_3 = o;
        sub_DllBattle_0005CCDC(o_in_3, true, false);
        if (count == 0) {
            o->m_208[0] = eye;
            Unk_DllBattle_vtable_000E57E0 * o_in = o;
            o_in->m_238[0] = target;
            o_in->m_250[0] = 1;
            if (angle != 0.0f) {
                sub_DllBattle_00000C48(o_in->m_1f4[0]);
            }
        } else {
            sub_DllBattle_000616C4((Unk_DllBattle_vtable_000E61D0 *)o->field_194, &eye, &target, count, ease, 0, angle);
        }
    }
}
