//@flags: fpreg
//! DllField:0x000DDAD0 sub_DllField_000DDAD0
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000DDAD0.h"

extern "C" Unk_DllField_000DDAD0_Actor *sub_DllField_00000BD0(void *sys);
extern "C" int sub_DllField_00000BE8(void *sys);
extern "C" u32 sub_DllField_00003908(int a0);
extern "C" s32 sub_DllField_00005B48(s32 a0);
extern "C" Unk_DllField_000DDAD0_Node *sub_DllField_00084634(Unk_DllField_000DDAD0_Actor *actor, u32 id);
extern "C" __softfp Vec3 sub_DllField_0008461C(const Unk_DllField_000DDAD0_Mtx *mtx);
extern "C" void sub_DllField_00001F60(const Unk_DllField_000DDAD0_Mtx *mtx, f32 *x, f32 *y, f32 *z);
extern "C" void sub_DllField_00003900(Unk_DllField_000DDAD0_Model *model, const Vec3 *pos);
extern "C" void sub_DllField_00005B30(Unk_DllField_000DDAD0_Model *model, f32 x, f32 y, f32 z);
extern "C" void sub_DllField_00005AC0(Unk_DllField_000DDAD0_Model *model);

extern "C" s32 sub_DllField_000DDAD0(void *unused, void *work, void *param, void *owner)
{
    Unk_DllField_000DDAD0_Ctx *ctx = (Unk_DllField_000DDAD0_Ctx *)param;
    Unk_DllField_000DDAD0_Self *self = (Unk_DllField_000DDAD0_Self *)work;
    void *sys = owner;
    Unk_DllField_000DDAD0_Actor *actor = sub_DllField_00000BD0(sys);
    Unk_DllField_000DDAD0_Actor *actor_s = actor;
    if (actor_s != 0) {
        f32 value = actor_s->m_1d8 == 0 ? 0.0f : actor->m_14;
        u32 kind = sub_DllField_00003908(sub_DllField_00000BE8(sys));
        if (self->m_14 != kind) {
            self->m_10 = 0.0f;
        }
        self->m_14 = kind;
        if (self->m_0C > value) {
            s32 on = sub_DllField_00005B48(ctx->m_10->m_60->m_1c->m_28);
            s32 slot = 0;
            if (on != 0) {
                on = 1;
                if (kind != 2 && kind != 4) {
                    slot = 1;
                }
            }
            self->m_10 += 1.0f;
            if (on && self->m_10 > 0.0f) {
                Unk_DllField_000DDAD0_Node *node = sub_DllField_00084634(actor, 8);
                if (node != 0) {
                    const Unk_DllField_000DDAD0_Mtx *mtx = &node->m_30;
                    Vec3 pos;
                    Vec3 rot;
                    {
                        Vec3 rc = sub_DllField_0008461C(mtx);
                        pos.x = rc.x;
                        pos.y = rc.y;
                        pos.z = rc.z;
                    }
                    sub_DllField_00001F60(mtx, &rot.x, &rot.y, &rot.z);
                    f32 angle = rot.y;
                    u32 i = self->m_18;
                    sub_DllField_00003900(&self->m_04[slot][i], &pos);
                    sub_DllField_00005B30(&self->m_04[slot][i], 0.0f, angle, 0.0f);
                    self->m_04[slot][i].v_1C(1);
                    sub_DllField_00005AC0(&self->m_04[slot][i]);
                    self->m_18 = (self->m_18 + 1) % 3;
                }
            }
        }
        self->m_0C = value;
    }
    return 0;
}
