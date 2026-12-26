//! DllBattle:0x00090A68 sub_DllBattle_00090A68
#include "types.h"
#include "DllBattle/Unk_DllBattle_ActorCmd.h"
#include "DllBattle/Unk_DllBattle_ActorMove.h"

extern "C" s32 sub_DllBattle_00000578(s32 a0, void *a1, s32 a2);
extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_MoveOwner *o, u32 v, s32 i, u32 b);
extern "C" void sub_DllBattle_0005A804(Unk_DllBattle_MoveOwner *o, u32 id, u32 r, u32 kind, Unk_DllBattle_MoveVec *pos, bool flag);
extern "C" void sub_DllBattle_0005907C(Unk_sub_DllBattle_0005AD04_Arg0 *queue, Unk_DllBattle_MoveActor *actor, Unk_DllBattle_MoveVec *dest, Unk_DllBattle_MoveVec *pos, s32 duration);

static __forceinline f32 Value1(f32 z_1, f32 z_2) { f32 r = z_1 + z_2; return r; }
static __forceinline void AddVec(Unk_DllBattle_MoveVec &d, const Unk_DllBattle_MoveVec &a, Unk_DllBattle_MoveVec b) {
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    f32 z = Value1(a.z, b.z);
    d.x = x;
    d.y = y;
    d.z = z;
}

static __forceinline void SetVec(Unk_DllBattle_MoveVec &d, f32 x, f32 y, f32 z) {
    d.x = x;
    d.y = y;
    d.z = z;
}

extern "C" void sub_DllBattle_00090A68(s32 reader, Unk_DllBattle_MoveOwner *owner, Unk_DllBattle_ActorCmd *cmd) {
  Unk_DllBattle_ActorCmd * cmd_l = cmd;
    s32 duration = cmd_l->m_8 - cmd_l->m_4;
    u32 group = cmd_l->m_c;
    u32 v0;
    u32 v3;
    u32 v1;
    u32 v2;
    sub_DllBattle_00000578(reader, &v0, 1);
    sub_DllBattle_00000578(reader, &v1, 1);
    sub_DllBattle_00000578(reader, &v2, 1);
    sub_DllBattle_00000578(reader, &v3, 1);
    s32 count = owner->m_328[group];
    for (s32 i = 0; i < count; i++) {
        Unk_DllBattle_MoveActor *actor = owner->m_350[group][i];
        u32 r = sub_DllBattle_0007466C(owner, v0, i, 0);
        if (actor != 0) {
            Unk_DllBattle_MoveVec pos = *actor->vf19();
            Unk_DllBattle_MoveVec dest;
            AddVec(dest, pos, *actor->vf25());
            u32 arg1_2 = r;
            Unk_DllBattle_MoveVec * arg1_4 = &pos;
            sub_DllBattle_0005A804(owner, actor->vf2(), arg1_2, v1, arg1_4, v3 != 0);
            {
                Unk_DllBattle_MoveVec zero;
                {
                    f32 x = 0.0f;
                    f32 z = 0.0f;
                    zero.x = x;
                    zero.y = 0.0f;
                    zero.z = z;
                }
                actor->vf26(&zero);
            }
            actor->vf34(0);
            if (duration == 0) {
                actor->vf22(&pos);
            } else {
                sub_DllBattle_0005907C(owner->m_194, actor, &dest, &pos, duration);
            }
        }
    }
}
