//! DllBattle:0x0008952C sub_DllBattle_0008952C
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "DllBattle/Unk_DllBattle_struct_0008952C.h"
#include "DllBattle/Unk_DllBattle_Holders.h"
#include "DllBattle/Unk_DllBattle_ActorCmd.h"
extern "C" void sub_DllBattle_00000578(Unk_DllBattle_Stream *stream, void *values, s32 count);
extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_struct_0008952C *obj, u32 id, s32 a, s32 b);
extern "C" void sub_DllBattle_000626B4(Unk_DllBattle_struct_0008952C *obj, Vec3 *p1, Vec3 *p2, s32 mode);
extern "C" void sub_DllBattle_0005A804(Unk_DllBattle_struct_0008952C *obj, Vec3 *pos, u32 target, s32 kind, Vec3 *rot, bool pitch);
extern "C" void sub_DllBattle_0007413C(f32 *arg0, f32 *arg1, f32 angle);
extern "C" void sub_DllBattle_000616C4(Unk_sub_DllBattle_0005AD04_Arg0 *self, Vec3 *pos, Vec3 *pos2, s32 count, f32 t, s32 c0, s32 c1);
static __forceinline void Sub(Vec3 *out, const Vec3 &a, const Vec3 &b) {
    f32 z;
    f32 x;
    f32 y = a.y - b.y;
    x = a.x - b.x;
    z = a.z - b.z;
    out->z = z;
    out->x = x;
    out->y = y;
}
static __forceinline void Add(Vec3 *out, const Vec3 &a, const Vec3 &b) {
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    f32 z = a.z + b.z;
    out->x = x;
    out->y = y;
    out->z = z;
}
static __forceinline void Part1(Unk_DllBattle_struct_0008952C *obj1, Vec3 &pos_1) { obj1 -> m_208 = pos_1 ; }
extern "C" void sub_DllBattle_0008952C(Unk_DllBattle_ArgReader *r, Unk_DllBattle_struct_0008952C *o, const Unk_DllBattle_ArgCtx *c) {
    Unk_DllBattle_ActorCmd *c_t = (Unk_DllBattle_ActorCmd *)c;
    u32 index;
    u32 unused;
    s32 span = (s32)(c_t->m_8 - c_t->m_4);
    Vec3 pos;
    Vec3 dest;
    Vec3 d;
    Vec3 rot;
    Unk_DllBattle_struct_0008952C *obj_in_2 = o;
    sub_DllBattle_00000578(((Unk_DllBattle_Stream *)r), &index, 1);
    sub_DllBattle_00000578(((Unk_DllBattle_Stream *)r), &unused, 1);
    u32 target = sub_DllBattle_0007466C(obj_in_2, index, 0, 0);
    sub_DllBattle_000626B4(obj_in_2, &pos, &dest, 0);
    s32 span_in_2 = span;
    sub_DllBattle_0005A804(obj_in_2, &pos, target, 0, &rot, false);
    Sub(&d, dest, pos);
    sub_DllBattle_0007413C(&d.x, &d.z, rot.y + 3.1415927f);
    d.x = -d.x;
    Add(&dest, pos, d);
    if (span_in_2 == 0) {
        Part1(obj_in_2, pos);
        obj_in_2->m_238 = dest;
        obj_in_2->m_250 = 1;
        return;
    }
    s32 h0 = span_in_2;
    s32 span_in = h0;
    sub_DllBattle_000616C4(obj_in_2->m_194, &pos, &dest, span_in, 0.0f, 0, 0);
    return;
}
