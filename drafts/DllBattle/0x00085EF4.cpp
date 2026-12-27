//@flags: fpreg
//! DllBattle:0x00085EF4 sub_DllBattle_00085EF4
#include "types.h"
#include "Vec3.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/Unk_DllBattle_ActorCmd.h"

extern "C" void sub_DllBattle_00000578(void *reader, void *out, s32 n);
extern "C" void sub_DllBattle_00001C50(void *reader, Vec3 *out, s32 n);
extern "C" void sub_DllBattle_00001CD0(f32 scale, BtlFxTarget *target, Vec3 *pos);
extern "C" void sub_DllBattle_0005AA20(Unk_DllBattle_vtable_000E57E0 *, s32, s32, Vec3 *, Vec3 *, f32 *, Vec3 *, s32, s32);
extern "C" Unk_DllBattle_Actor *sub_DllBattle_00074614(Unk_DllBattle_vtable_000E57E0 *, s32);
extern "C" s32 sub_DllBattle_0007466C(Unk_DllBattle_vtable_000E57E0 *, s32, s32, s32);

extern "C" void sub_DllBattle_00085EF4(void *reader, Unk_DllBattle_vtable_000E57E0 *self, Unk_DllBattle_ActorCmd *arg)
{
    Unk_DllBattle_Actor *actor;
    u8 *end = arg->m_8;
    u8 *begin = arg->m_4;
    s32 len = end - begin;
    Vec3 out;
    s32 ids[4];
    Vec3 pos;
    u16 flags;
    void * reader_in = reader;
    sub_DllBattle_00000578(reader_in, &ids[0], 1);
    sub_DllBattle_00000578(reader, &ids[1], 1);
    sub_DllBattle_00000578(reader, &ids[2], 1);
    sub_DllBattle_00001C50(reader, &pos, 1);
    sub_DllBattle_00000578(reader, &flags, 1);
    s32 h0 = ids[1];
    Vec3 scale;
    f32 turn;
    s32 src = sub_DllBattle_0007466C(self, h0, 0, 0);
    s32 src_in = src;
    Unk_DllBattle_vtable_000E57E0 * self_in = self;
    sub_DllBattle_0005AA20(self_in, src_in, ids[2], &pos, &out, &turn, &scale, flags, 0);
    actor = sub_DllBattle_00074614(self, sub_DllBattle_0007466C(self, (u16)ids[0], 0, 0));
    if (actor != 0 && actor->vf38() != 0) {
        Vec3 sum;
        f32 ox = out.x, oy = out.y, oz = out.z;
        f32 px = pos.x, py = pos.y, pz = pos.z;
        f32 h1 = px;
        sum.x = h1 + ox;
        f32 h3 = pos.y;
        sum.y = h3 + out.y;
        sum.z = oz + pz;
        Vec3 *sum_at = &sum;
        sub_DllBattle_00001CD0(1.0f, actor->m_164, sum_at);
        actor->m_198 = len;
    }
}
