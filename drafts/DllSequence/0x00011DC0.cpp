//! DllSequence:0x00011DC0 sub_DllSequence_00011DC0
#include "types.h"
#include "MathTypes.h"
#include "DllSequence/Unk_DllSequence_MarkerCmd_00011DC0.h"

extern "C" void sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" void sub_DllSequence_00000838(void *sys, s32 *x, s32 *y, const Vec3 *pos, s32 view);
extern "C" void sub_DllSequence_00000B18(void *target, s32 x0, s32 y0, s32 x1, s32 y1);

static __forceinline void Project(void *const &sys, s32 *x, s32 *y, const Vec3 &pos, s32 view) {
    sub_DllSequence_00000838(sys, x, y, &pos, view);
}

static __forceinline Vec3 MakeVec3(const f32 &x, const f32 &y, f32 z) {
    Vec3 v;
    v.z = z;
    v.y = y;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

extern "C" void sub_DllSequence_00011DC0(Unk_DllSequence_MarkerCmd_00011DC0 *self) {
    void * h0 = self->m_C->m_170;
    void *sys = self->m_C->m_10;
    if (h0 != 0 && sys != 0) {
        {
            s32 *g_2c = &self->m_2C;
            s32 * h1 = g_2c;
            Unk_DllSequence_NodeObj_00011DC0 *obj = self->m_10[(*h1)].m_8;
            if (obj != 0) {
                Mtx34 mtx;
                s32 x;
                s32 y;
                obj->GetNodeMtx(obj->FindNode(self->m_30), &mtx);
                {
                    Unk_DllSequence_Ctx_00011DC0 * *g_c = &self->m_C;
                    s32 *x_at = &x;
                    Project(sys, x_at, &y, MakeVec3(mtx.m[0][3], mtx.m[1][3], mtx.m[2][3]), (*g_c)->m_14);
                    {
                        x += (*(&self->m_C))->m_274;
                        y += self->m_C->m_278;
                        Unk_DllSequence_Size_00011DC0 size = (self->m_C)->m_178;
                        sub_DllSequence_00000B18((self->m_C)->m_170, x - size.w / 2 + (self->m_C)->m_180, y - size.h / 2 + (self->m_C)->m_184, x + size.w / 2 + (self->m_C)->m_180, y + size.h / 2 + (self->m_C)->m_184);
                    }
                }
            } else {
                sub_DllSequence_00000220(0, 0, 0);
            }
        }
    }
}
