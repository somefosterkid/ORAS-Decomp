//@flags: fpregO2
//! DllSequence:0x00010610 sub_DllSequence_00010610
#include "Vec3.h"
#include "types.h"
#include <math.h>
#include "MathTypes.h"
#include "DllSequence/Unk_SeqCmd10610.h"

extern "C" void sub_DllSequence_00000220(u32 a, u8 b, u32 c);
extern "C" f32 sub_DllSequence_00000600(f32 x);
extern "C" void sub_DllSequence_00000840(Unk_SeqNode10610 *node, const char *name, Vec3 *out);
extern "C" void sub_DllSequence_00000848(Unk_SeqNode10610 *node, const char *name, Vec3 *out);
extern "C" void sub_DllSequence_000008F8(Mtx33f *out, const Mtx34 *m);
extern "C" void sub_DllSequence_00000A30(Vec3 *out, const Mtx33f *m);

static __forceinline void SetVec(Vec3 *out, f32 x, f32 y, f32 z) {
    out->Set(x, y, z);
}

static __forceinline void GetTranslate(Vec3 *out, const Mtx34 &m) {
    f32 x = m.m[0][3];
    f32 y = m.m[1][3];
    f32 z = m.m[2][3];
    SetVec(out, x, y, z);
}

extern "C" void sub_DllSequence_00010610(Unk_SeqCmd10610 *self) {
    u32 h5 = self->m_18;
    Unk_SeqSlot10610 * h3 = self->m_10;
    Unk_SeqModel10610 *model = h3[self->m_2c].m_8;
    Unk_SeqActor10610 *actor = self->m_10[h5].m_c;
    s32 h0 = 0;
    char * h4 = self->m_30;
    if (model != 0) {
        Mtx34 mtx;
        model->vf25(model->vf23(self->m_30), &mtx);
        {
            Vec3 pos;
            GetTranslate(&pos, mtx);
            actor->SetPosition(pos);
        }
        if (self->m_48 != 0) {
            Mtx33f rot;
            sub_DllSequence_000008F8(&rot, &mtx);
            Vec3 angle;
            sub_DllSequence_00000A30(&angle, &rot);
            Vec3 r = angle;
            r.x = angle.y;
            r.y = angle.x;
            actor->SetRotation(r);
        } else if (self->m_44 != 0) {
            f32 yaw = sub_DllSequence_00000600(mtx.m[0][0]);
            if (mtx.m[2][0] > 0.0f) {
                yaw = -yaw;
            }
            actor->SetRotationY(yaw);
        }
    } else if (self->m_10[self->m_2c].m_0 != 0) {
        Unk_SeqNode10610 *node = self->m_10[self->m_2c].m_0;
        Vec3 pos;
        Vec3 angle;
        sub_DllSequence_00000840(node, h4, &pos);
        sub_DllSequence_00000848(node, self->m_30, &angle);
        actor->SetPosition(pos);
        actor->SetRotation(angle);
    } else if (self->m_10[self->m_2c].m_c != 0) {
        Unk_SeqActor10610 *src = self->m_10[self->m_2c].m_c;
        Vec3 pos = src->m_228;
        actor->SetPosition(pos);
        actor->SetRotation(src->m_240);
    } else {
        s32 h2 = 0;
        s32 h1 = 0;
        s16 h7 = (s16)h0;
        sub_DllSequence_00000220((u16)h1, h2, h7);
    }
}
