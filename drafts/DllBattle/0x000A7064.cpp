//@flags: fpreg
//! DllBattle:0x000A7064 sub_DllBattle_000A7064
#include "types.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"

extern "C" {
void sub_DllBattle_00000578(Unk_DllBattle_ArgReader *r, u32 *out, u32 n);
void sub_DllBattle_00001C50(Unk_DllBattle_ArgReader *r, Vec3 *out, u32 n);
void sub_DllBattle_00001C68(Unk_DllBattle_ArgReader *r, f32 *out, u32 n);
u32 sub_DllBattle_0007466C(Unk_DllBattle_FxObj *o, u32 v, u32 a, u32 b);
void sub_DllBattle_0005855C(Unk_DllBattle_FxObj *o, u32 who, u32 kind, u32 target, u32 dist, Vec3 *at, bool flag, Vec3 *pos, Vec3 *offset, Vec3 *rot, Vec3 *scale, u32 flags, s32 sized);
void sub_DllBattle_0005CCDC(Unk_DllBattle_FxObj *o, s32 a, s32 b);
void sub_DllBattle_000616C4(Unk_sub_DllBattle_0005AD04_Arg0 *q, Vec3 *from, Vec3 *to, f32 angle, s32 range, u8 last, s32 a5);
void sub_DllBattle_00000C48(void *p, f32 roll);
}

static __forceinline f32 Value1(f32 y_1, const f32 &y_2) { f32 r = y_1 + y_2; return r; }
static __forceinline f32 Value2(f32 z_1, f32 z_2) { f32 r = z_1 + z_2; return r; }
static __forceinline void addVec(Vec3 *out, const Vec3 &a, Vec3 b) {
    f32 y = Value1(a.y, b.y);
    Vec3 b_in1 = b;
    f32 z = Value2(a.z, b_in1.z);
    f32 x = a.x + b_in1.x;
    out->x = x;
    out->y = y;
    out->z = z;
}

extern "C" void sub_DllBattle_000A7064(Unk_DllBattle_ArgReader *self, Unk_DllBattle_FxObj *o, const Unk_DllBattle_ArgCtx *c) {
    Unk_DllBattle_FxObj *o_c = o;
    u32 last;
    u32 dist;
    Vec3 from;
    u32 target;
    u32 kind;
    u32 who;
    f32 angle;
    Vec3 to;
    u32 flags;
    u32 flag;
    s32 range = ((const Unk_DllBattle_Range &) (c->m_4)).m_end - ((const Unk_DllBattle_Range &) (c->m_4)).m_begin;
    Unk_DllBattle_FxObj * o_in = o_c;
    sub_DllBattle_00000578(self, &who, 1);
    sub_DllBattle_00000578(self, &kind, 1);
    sub_DllBattle_00000578(self, &target, 1);
    sub_DllBattle_00000578(self, &dist, 1);
    sub_DllBattle_00001C50(self, &from, 1);
    sub_DllBattle_00001C50(self, &to, 1);
    sub_DllBattle_00001C68(self, &angle, 1);
    sub_DllBattle_00000578(self, &flags, 1);
    sub_DllBattle_00000578(self, &flag, 1);
    sub_DllBattle_00000578(self, &last, 1);
    u32 whoIndex = sub_DllBattle_0007466C(o_in, who, 0, 0);
    u32 targetIndex = sub_DllBattle_0007466C(o_in, target, 0, 0);
    u32 whoIndex_in = whoIndex;
    {
        Vec3 pos;
        __align(8) Vec3 offset;
        Vec3 rot;
        Vec3 scale;
        sub_DllBattle_0005855C(o_in, whoIndex_in, kind, targetIndex, dist, &from, flag != 0, &pos, &offset, &rot, &scale, flags, 1);
        {
            Vec3 *out = &from;
            f32 y = pos.y + offset.y;
            f32 z = pos.z + offset.z;
            out->x = ((f32) (pos.x + offset.x));
            out->y = y;
            out->z = z;
        }
    }
    {
        Vec3 pos;
        Vec3 offset;
        Vec3 rot;
        Vec3 scale;
        Vec3 *to_at = &to;
        sub_DllBattle_0005855C(o_in, whoIndex_in, kind, targetIndex, dist, to_at, flag != 0, &pos, &offset, &rot, &scale, flags, 1);
        addVec(to_at, pos, offset);
    }
    angle *= 0.017453292f;
    sub_DllBattle_0005CCDC(o_in, 1, 0);
    if (range == 0) {
        o_in->m_200.m_8 = from;
        o_in->m_200.m_38 = to;
        o_in->m_200.m_50 = 1;
        if (angle != 0.0f) {
            sub_DllBattle_00000C48(o_in->m_1f4, angle);
        }
    } else {
        s32 range_in = range;
        Unk_DllBattle_FxObj * arg1_0 = o_in;
        sub_DllBattle_000616C4(arg1_0->m_194, &from, &to, angle, range_in, last, 0);
    }
}
