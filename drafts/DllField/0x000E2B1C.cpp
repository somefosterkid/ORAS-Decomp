//@flags: fpregO2
//! DllField:0x000E2B1C sub_DllField_000E2B1C
#include "types.h"
#include "DllField/Unk_DllField_000E2B1C.h"
#include "Vec3.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Goods.h"

struct FieldEvActor;

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" Unk_sub_00381D8C *sub_DllField_00000950(void *p);
extern "C" void sub_DllField_00000968(Unk_E2B1C_World *w, Unk_E2B1C_Model *m, s32 a);
extern "C" void sub_DllField_00000970(Unk_E2B1C_World *w, Unk_E2B1C_Model *m, s32 a);
extern "C" void sub_DllField_000017A0(Unk_E2B1C_Model *m, Vec3 *pos);
extern "C" void sub_DllField_000017B0(Unk_E2B1C_Model *m, Vec3 *rot);
extern "C" Unk_E2B1C_Model *sub_DllField_00001DF8(void *p);
extern "C" void sub_DllField_00001F20(Unk_E2B1C_LayerArg *arg);
extern "C" void sub_DllField_00001F28(Unk_E2B1C_Model *m, Unk_SBOwner0 *o, s32 a, Unk_E2B1C_Record *r);
extern "C" f32 sub_DllField_00001F58(f32 x, f32 z);
extern "C" void sub_DllField_00003900(Unk_E2B1C_Obj90 *o, Vec3 *pos);
extern "C" void sub_DllField_00005AB8(Unk_E2B1C_Obj90 *o, Unk_SBOwner0 *a1, Unk_SBOwner1 *a2, Unk_sub_00374E7C *model, s32 a4);
extern "C" void sub_DllField_00005AC8(Unk_E2B1C_World *w, Unk_E2B1C_Obj90 *o, s32 a, s32 b);
extern "C" Unk_sub_00374E7C *sub_DllField_00066F14(Unk_E2B1C_Table *t, s32 id);
extern "C" Unk_sub_00374E7C *sub_DllField_00068450(Unk_E2B1C_Table *t, s32 id);
extern "C" void sub_DllField_00082FE4(Unk_E2B1C_Sub14 *s, Unk_E2B1C_LayerArg *arg);

static __forceinline void ClearRecord(Unk_E2B1C_Record &r)
{
    r.m_0 = 0;
    r.m_4 = 0;
    r.m_8 = 0;
    r.m_c = 0;
    r.m_10 = 0;
}
extern "C" void sub_DllField_00000BD0(void *actor);
extern "C" void sub_DllField_00000D98(void *actor, f32 *pos);
extern "C" s32 sub_DllField_00000D10(void *actor, Vec3 *dir);
extern "C" void sub_DllField_00005B88(void *mem);
static __forceinline void *AllocOr(u32 size, Unk_main_Heap *heap, void *(*init)(void *))
{
    void *mem = sub_DllField_000001F8(size, heap);
    if (mem) {
        mem = init(mem);
    }
    return mem;
}
extern "C" void sub_DllField_000E2B1C(Unk_E2B1C_Self *self, Unk_E2B1C_Out *out, Unk_E2B1C_Sys *sys, void *actor,                                       Unk_E2B1C_Owners owners) {
    Unk_E2B1C_Owners h0 = owners;
    Unk_E2B1C_World *world;
    Unk_SBOwner0 *o0 = owners.m_0;
    Unk_SBOwner1 *o1 = h0.m_4;
    void *actor_c = actor;
    Unk_E2B1C_World *world_n = sys->m_14->m_34;
    Unk_sub_00374E7C *model = sub_DllField_00068450(sys->m_1c, self->vf11());
    void *mem = sub_DllField_000001F8(sizeof(Unk_sub_00381D8C), o0->m_4);
    if (mem) {
        mem = sub_DllField_00000950(mem);
    }
    out->m_0 = static_cast<Unk_sub_00381D8C *>(mem);
    out->m_0->vf3(o0, o1, model, 0);
    Unk_E2B1C_Record rec;
    {
        Unk_E2B1C_LayerArg arg;
        sub_DllField_00001F20(&arg);
        sub_DllField_00082FE4(sys->m_14, &arg);
        ClearRecord(rec);
        rec.m_8 = out->m_0;
        arg.m_0 = 0;
        Unk_sub_00374E7C *model2 = sub_DllField_00068450(sys->m_1c, self->vf10());
        void *mem2 = sub_DllField_000001F8(0x160, o0->m_4);
        if (mem2) {
            mem2 = sub_DllField_00001DF8(mem2);
        }
        out->m_4 = static_cast<Unk_E2B1C_Model *>(mem2);
        out->m_4->vf4(o0, o1, model2, 0, &arg);
    }
    sub_DllField_00001F28(out->m_4, o0, 1, &rec);
    __align(8) Vec3 rot;
    {
        world = world_n;
        sub_DllField_00000968(world, out->m_4, 0);
        sub_DllField_00000970(world, out->m_4, 0);
        sub_DllField_00000BD0(actor_c);
        Vec3 pos;
        Vec3 dir;
        sub_DllField_00000D98(actor_c, &pos.x);
        void * h1 = actor_c;
        sub_DllField_00000D10(h1, &dir);
        pos.y += 18.0f;
        sub_DllField_000017A0(out->m_4, &pos);
        f32 arg1_0 = dir.x;
        f32 angle = sub_DllField_00001F58(arg1_0, dir.z);
        f32 h2 = 0.0f;
        rot.x = h2;
        f32 k = 0.024543693f;
        rot.y = angle * k;
        rot.z = h2;
        sub_DllField_000017B0(out->m_4, &rot);
        out->m_4->vf48(0, out->m_0);
        out->m_4->vf53(0, 1.0f);
        Unk_sub_00374E7C *model3 = sub_DllField_00066F14(sys->m_1c, self->vf12());
        out->m_8 = static_cast<Unk_E2B1C_Obj90 *>(AllocOr(0x90, o0->m_4, (void *(*)(void *))(sub_DllField_00005B88)));
        sub_DllField_00005AB8(out->m_8, o0, o1, model3, 0);
        sub_DllField_00003900(out->m_8, &pos);
        sub_DllField_00005AC8(world, out->m_8, 0, 0);
    }
    out->m_c = 0;
}
