//! 0x003FA4A0 sub_main_003FA4A0
#include "types.h"
#include "Vec3.h"
#include "Unk_Rec56_0019C2C8.h"
#include "main/sub_main_0019C2E8.h"
#include "main/sub_main_004E3F90.h"
#include "main/Unk_main_003FA4A0.h"

extern "C" void sub_main_0019C2C8(Unk_Rec56_0019C2C8 *rec, u32 a, Unk_main_003FA4A0_Src *src);
extern "C" void sub_main_0019C350(Unk_Rec56_0019C2C8 *rec, Vec3 *pos);
extern "C" void sub_main_0019C3F0(Unk_Rec56_0019C2C8 *rec, Vec3 *pos, s32 a);
extern "C" s32 sub_main_0019C400(Unk_Rec56_0019C2C8 *a, Unk_Rec56_0019C2C8 *b);
extern "C" s32 sub_main_0019C408(Unk_Rec56_0019C2C8 *rec);
extern "C" void *sub_main_0019C7F8(FieldEvActor *actor, u8 id);
extern "C" void sub_main_0019C800(FieldEvActor *actor, Vec3 *out);
extern "C" void sub_main_0019C808(FieldEvActor *actor, void *node, Vec3 *out);
extern "C" s32 sub_main_0019C810(Unk_Rec56_0019C2C8 *a, Unk_Rec56_0019C2C8 *b);
extern "C" void sub_main_003F9914(Unk_main_003FA4A0 *self, u8 id, s32 a);
extern "C" void sub_main_004DCD68(Unk_main_003FA4A0 *self, Unk_Rec56_0019C2C8 *rec, u32 *out);
extern const u8 data_00581C16[];

static __forceinline bool IsKind(u8 k)
{
    return k == 2 || k == 4 || k == 0x33 || k == 0x34 || k == 0x2B;
}
static __forceinline void Make(Unk_Rec56_0019C2C8 *rec, Unk_main_003FA4A0_Src *src)
{
    sub_main_0019C2C8(rec, src->m_7c, src);
}
static __forceinline void Push(f32 *h, const f32 &v)
{
    f32 a = h[0];
    f32 b = h[1];
    h[0] = v;
    h[1] = a;
    h[2] = b;
}

extern "C" void sub_main_003FA4A0(Unk_main_003FA4A0 *self)
{
    FieldEvActor *actor = sub_main_004E3F90(reinterpret_cast<field::mmodel::MoveModelBase *>(self));
    if (actor != 0) {
        for (s32 i = 0; i < 2; i++) {
            Unk_main_003FA4A0_Track *t = &self->m_a30[i];
            if (t->m_4 == 0xE) {
            } else {
                if (t->m_0 != actor) {
                    t->m_0 = actor;
                    t->m_8 = 0;
                }
                if (t->m_8 == 0 && t->m_0 != 0) {
                    t->m_8 = sub_main_0019C7F8(t->m_0, t->m_4);
                    if (t->m_8 == 0) {
                    } else {
                        Vec3 base;
                        Vec3 node;
                        Unk_main_003FA4A0_Track * t_in = t;
                        sub_main_0019C800(t_in->m_0, &base);
                        sub_main_0019C808(t_in->m_0, t_in->m_8, &node);
                        {
                            s32 j = 0;
                            if (j < 3) {
                                for (;;) {
                                    t_in->m_14[j] = __fabsf(node.y - base.y);
                                    j++;
                                    if (!(j < 3)) {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                if (t->m_0 != 0 && t->m_8 != 0) {
                    Vec3 node;
                    __align(8) Vec3 base;
                    sub_main_0019C800(t->m_0, &base);
                    sub_main_0019C808(t->m_0, t->m_8, &node);
                    Push(t->m_14, __fabsf(node.y - base.y));
                    s32 prev = t->m_10;
                    if (((f32) ((t->m_14[0] + t->m_14[1] + t->m_14[2]) * (1.0f / 3.0f))) <= 2.5f) {
                        t->m_10 = 1;
                    } else {
                        t->m_10 = 0;
                        if (prev == 1) {
                            t->m_C = 1;
                        }
                    }
                }
            }
            if (t->m_C != 0) {
                t->m_C = 0;
                Unk_main_003FA4A0_Track * t_in_2 = t;
                if (t_in_2->m_8 == 0 || t_in_2->m_0 == 0) {
                    continue;
                }
                Vec3 pos;
                u32 attr;
                Unk_Rec56_0019C2C8 twinVec[2];
                sub_main_0019C808(t_in_2->m_0, t_in_2->m_8, &pos);
                Make(&twinVec[0], self->m_8bc);
                sub_main_0019C350(&twinVec[0], &pos);
                sub_main_004DCD68(self, &twinVec[0], &attr);
                if (IsKind(attr >> 24)) {
                    if (IsKind(self->m_148 >> 24)) {
                        sub_main_003F9914(self, data_00581C16[i], 5);
                    } else {
                        Unk_Rec56_0019C2C8 to;
                        sub_main_0019C2E8(&twinVec[1], self->m_8bc->m_7c, self->m_8bc);
                        Make(&to, self->m_8bc);
                        Unk_Rec56_0019C2C8 *from_at = &twinVec[1];
                        sub_main_0019C3F0(from_at, &self->m_bc, 1);
                        if (sub_main_0019C400(from_at, &to) && sub_main_0019C408(&to) && sub_main_0019C810(&twinVec[0], &to)) {
                            continue;
                        }
                        sub_main_003F9914(self, data_00581C16[i], 5);
                    }
                }
            }
        }
    }
}
