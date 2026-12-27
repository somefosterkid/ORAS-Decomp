//! DllBattle:0x00090FE0 sub_DllBattle_00090FE0
#include "types.h"
#include "Vec3.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/Unk_DllBattle_ActorCmd.h"

extern "C" void sub_DllBattle_00000578(void *reader, void *out, s32 n);
extern "C" void sub_DllBattle_00001C50(void *reader, Vec3 *out, s32 n);
extern "C" void sub_DllBattle_0005855C(Unk_DllBattle_vtable_000E57E0 *, s32, s32, s32, s32, Vec3 *, s32, Vec3 *, Vec3 *, Vec3 *, Vec3 *, s32, s32);
extern "C" void sub_DllBattle_0005AA20(Unk_DllBattle_vtable_000E57E0 *, s32, s32, Vec3 *, Vec3 *, f32 *, Vec3 *, s32, s32);
extern "C" void sub_DllBattle_0005D04C(void *, Unk_DllBattle_Actor *, void *, Vec3 *, s32);
extern "C" Unk_DllBattle_Actor *sub_DllBattle_00074614(Unk_DllBattle_vtable_000E57E0 *, s32);
extern "C" s32 sub_DllBattle_0007466C(Unk_DllBattle_vtable_000E57E0 *, s32, s32, s32);

static __forceinline void Call1(void * const &a0, void * const &a1) { sub_DllBattle_00000578(a0, a1, 1); }
extern "C" void sub_DllBattle_00090FE0(void *reader, Unk_DllBattle_vtable_000E57E0 *self, Unk_DllBattle_ActorCmd *arg)
{
    void *reader_s = reader;
    void *reader_s_s = reader_s;
    Unk_DllBattle_ActorCmd *arg_c = arg;
    s32 to;
    s32 to_c;
    Unk_DllBattle_vtable_000E57E0 *self_s = self;
    s32 len = arg_c->m_8 - arg_c->m_4;
    u8 who;
    s32 from;
    s32 kind;
    Vec3 pos;
    s32 flags;
    s32 mode;
    Call1(reader, &who);
    sub_DllBattle_00000578(reader, &from, 1);
    sub_DllBattle_00000578(reader_s, &kind, 1);
    sub_DllBattle_00001C50(reader_s_s, &pos, 1);
    void * h3 = reader_s_s;
    sub_DllBattle_00000578(h3, &flags, 1);
    sub_DllBattle_00000578(reader_s_s, &mode, 1);
    Vec3 out;
    if (mode != 0) {
        s32 h0 = 0;
        s32 h1 = h0;
        s32 h2 = sub_DllBattle_0007466C(self, who, 0, h1);
        to = h2;
        to_c = to;
        s32 src = sub_DllBattle_0007466C(self_s, from, 0, 0);
        Vec3 v0, v1;
        sub_DllBattle_0005855C(self_s, src, 0, to_c, 0, &pos, 0, &out, &pos, &v0, &v1, flags, 0);
    } else {
        s32 src = sub_DllBattle_0007466C(self_s, from, 0, 0);
        f32 turn;
        Vec3 scale;
        sub_DllBattle_0005AA20(self_s, src, kind, &pos, &out, &turn, &scale, flags, 0);
    }
    Unk_DllBattle_Actor *actor = sub_DllBattle_00074614(self_s, sub_DllBattle_0007466C(self_s, who, 0, 0));
    if (actor == 0 || actor->vf38() == 0) {
        return;
    }
    out.x += pos.x;
    out.y += pos.y;
    out.z += pos.z;
    if (len != 0) {
        sub_DllBattle_0005D04C(self_s->field_194, actor, actor->vf2(), &out, len);
    } else {
        actor->vf3(&out);
    }
}
