//@flags: fpreg
//! DllField:0x000DB988 sub_DllField_000DB988
#include "types.h"
#include "DllField/FieldJointEffect.h"
#include "proto/sub_DllField_00000330.h"
extern "C" {
void *sub_DllField_00000BD0(void *actor);
u32 sub_DllField_00066F14(u32, int);
Unk_main_Joint_005DED90 *sub_DllField_00084634(void *model, u32 joint);
void sub_DllField_0008461C(Vec3 *out, const Mtx34 *mtx);
void sub_DllField_00005AB8(Unk_main_vtable_005DE120 *, FieldEffectMem, u32, int);
void sub_DllField_00003900(Unk_main_vtable_005DE120 *, const Vec3 *pos);
void sub_DllField_00005AC0(Unk_main_vtable_005DE120 *);
void sub_DllField_00005AC8(u32, Unk_main_vtable_005DE120 *, int, int);
extern const u8 data_DllField_000F49B4[][2];
}

static inline bool GetJointPos(void *model, u32 id, Vec3 *pos)
{
    Unk_main_Joint_005DED90 *joint = sub_DllField_00084634(model, id);
    if (joint != 0) {
        Vec3 v;
        sub_DllField_0008461C(&v, &joint->m_30);
        
f32 part1 = v.y;
pos->x = ((f32) (v.x));
f32 part2 = v.z;
pos->y = part1;
pos->z = part2;
        return true;
    }
    return false;
}

extern "C" void sub_DllField_000DB988(FieldJointEffect *self, FieldJointEffectWork *work, Unk_DllField_Ctx_000E10A8 *ctx, void *actor,
                                      FieldEffectMem mem)
{
    Vec3 pos;
    Unk_DllField_Layer_000E10A8 *field = ctx->m_14;
    u32 layer = field->m_34;
    if (self->m_kind >= 3) {
        sub_DllField_00000330(0, 0, 0);
    }
    void *model = sub_DllField_00000BD0(actor);
    if (model == 0) {
        work->m_objs = 0;
        return;
    }
    work->m_live = 0;
    u32 tex = sub_DllField_00066F14(ctx->m_1c, 0x17);
    work->m_objs = new (mem.m_0->m_heap) Unk_main_vtable_005DE120[2];
    for (u32 i = 0; i < 2; i++) {
        FieldJointEffect *self_in1 = self;
        if (data_DllField_000F49B4[self_in1->m_kind][i] != 14) {
            if (GetJointPos(model, data_DllField_000F49B4[self_in1->m_kind][i], &pos)) {
                sub_DllField_00005AB8(&work->m_objs[i], mem, tex, 0);
                sub_DllField_00003900(&work->m_objs[i], &pos);
                work->m_objs[i].vf7(1);
                sub_DllField_00005AC0(&work->m_objs[i]);
                sub_DllField_00005AC8(layer, &work->m_objs[i], 0, 9);
                work->m_live |= 1 << i;
            }
        }
    }
}
