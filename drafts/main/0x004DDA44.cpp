//! 0x004DDA44 sub_main_004DDA44
#include "types.h"
#include "Vec3.h"
#include "Unk_Vec3Frame.h"
#include "main/Unk_main_struct_004DD3EC.h"
#include "main/Unk_main_struct_004DD3EC_8A0.h"
#include "main/Unk_main_004DDA44_Grid.h"
#include "main/Unk_main_003EE874.h"
#include "Unk_Rec12_0019C2D8.h"
#include "Unk_Rec8_0019CA20.h"

extern "C" void sub_main_0012C4B8(Unk_Vec3Frame *, const Vec3 *);
extern "C" u64 sub_main_0015EC24(s32, s32);
extern "C" s32 sub_main_0019C2C8(s32 *, s32, u8 *);
extern "C" void sub_main_0019C2D0(s32 *, Unk_Vec3Frame *, s32);
extern "C" void sub_main_0019C2D8(s32 *, Vec3 *);
extern "C" s32 sub_main_0019C2E0(s32 *);
extern "C" s32 sub_main_0019C3E0(s32 *, f32, f32);
extern "C" void sub_main_0019CA10(s32 *, s32 *);
extern "C" void sub_main_0019CA20(s32 *, f32 *, f32 *);
extern "C" void sub_main_003EE874(Unk_Vec3Frame *, s32, s32, f32, f32);

static __forceinline f32 Abs(f32 v)
{
    return !(v < 0.0f) ? v : -v;
}

extern "C" s32 sub_main_004DDA44(Unk_main_struct_004DD3EC *self, Unk_main_004DDA44_Grid *a, Unk_main_004DDA44_Grid *b, f32 range)
{
    Unk_main_struct_004DD3EC *self_c2 = self;
    {
        Unk_main_struct_004DD3EC *self_c = self_c2;
        f32 z;
        f32 y;
        f32 x;
        Unk_Vec3Frame frameA;
        if (a->m_00 != -1) {
            sub_main_003EE874(&frameA, a->m_00, 9, a->m_0C, a->m_08);
        } else {
            Vec3 pos;
            pos.Set(a->m_08, 0.0f, a->m_0C);
            sub_main_0012C4B8(&frameA, &pos);
        }
        Unk_Vec3Frame frameB;
        if (b->m_00 != -1) {
            sub_main_003EE874(&frameB, b->m_00, 9, b->m_0C, b->m_08);
        } else {
            Vec3 pos;
            pos.Set(b->m_08, 0.0f, b->m_0C);
            sub_main_0012C4B8(&frameB, &pos);
        }
        if (frameA.m_0 == frameB.m_0) {
            s32 startA[0xE];
            s32 iterA[0xE];
            s32 startB[0xE];
            s32 iterB[0xE];
            sub_main_0019C2C8(startA, self_c->m_8a0->m_7c, (u8 *)self_c->m_8a0);
            sub_main_0019C2C8(startB, self_c->m_8a0->m_7c, (u8 *)self_c->m_8a0);
            sub_main_0019C2C8(iterA, self_c->m_8a0->m_7c, (u8 *)self_c->m_8a0);
            sub_main_0019C2C8(iterB, self_c->m_8a0->m_7c, (u8 *)self_c->m_8a0);
            sub_main_0019C2D0(startA, &frameA, 1);
            sub_main_0019C2D0(startB, &frameB, 1);
            for (u32 i = 0; i < a->m_10 * a->m_12; i++) {
                u64 qa = sub_main_0015EC24(i, a->m_10);
                if ((u32)(qa >> 32) == 0) {
                    sub_main_0019CA10(iterA, startA);
                    if (((s32)qa) > 0 && sub_main_0019C3E0(iterA, 0.0f, (f32)(((s32)qa) * 18)) == 0) {
                        continue;
                    }
                } else {
                    if (sub_main_0019C3E0(iterA, 18.0f, 0.0f) == 0) {
                        continue;
                    }
                }
                if (a->m_14[i] == 0) {
                    continue;
                }
                Vec3 posA;
                sub_main_0019C2D8(iterA, &posA);
                for (u32 j = 0; j < b->m_10 * b->m_12; j++) {
                    {
                        u64 qb = sub_main_0015EC24(j, b->m_10);
                        s32 rowB = (s32)qb;
                        if ((u32)(qb >> 32) == 0) {
                            sub_main_0019CA10(iterB, startB);
                            if (rowB > 0 && sub_main_0019C3E0(iterB, 0.0f, (f32)(rowB * 18)) == 0) {
                                continue;
                            }
                        } else {
                            if (sub_main_0019C3E0(iterB, 18.0f, 0.0f) == 0) {
                                continue;
                            }
                        }
                    }
                    if (b->m_14[j] == 0) {
                        continue;
                    }
                    Vec3 posB;
                    if (sub_main_0019C2E0(iterA) == 1 || range != 259.2f) {
                        sub_main_0019C2D8(iterB, &posB);
                        x = posB.x - posA.x;
                        z = posB.z - posA.z;
                        y = posB.y - posA.y;
                        posB.Set(x, y, z);
                        if (posB.x * posB.x + posB.y * posB.y + posB.z * posB.z <= range) {
                            return 1;
                        }
                    } else {
                        f32 ax, ay, bx, by;
                        sub_main_0019CA20(iterA, &ax, &ay);
                        sub_main_0019CA20(iterB, &bx, &by);
                        if (Abs(ax - bx) < 18.0f && Abs(ay - by) < 18.0f) {
                            return 1;
                        }
                    }
                }
            }
            return 0;
        }
    }
    return 0;
}
