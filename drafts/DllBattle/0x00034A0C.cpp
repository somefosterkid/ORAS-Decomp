//@flags: fpreg
//! DllBattle:0x00034A0C sub_DllBattle_00034A0C
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_PosNode.h"

extern "C" Unk_DllBattle_PosActor *sub_DllBattle_00074614(Unk_DllBattle_Gfx *gfx, u32 id);
extern "C" void sub_DllBattle_00000CA0(u8 id, Vec3 *v);
extern "C" void sub_DllBattle_00000CA8(u8 id, Vec3 *v);

static __forceinline void AddVec(Vec3 &d, const Vec3 &a, const Vec3 &b) {
    f32 x = b.x;
    f32 y = b.y;
    f32 z = b.z;
    d.Set(a.x + x, a.y + y, a.z + z);
}

static __forceinline void SubVec(Vec3 &d, const Vec3 &a, const Vec3 &b) {
    f32 x = b.x;
    f32 y = b.y;
    f32 z = b.z;
    d.Set(a.x - x, a.y - y, a.z - z);
}

extern "C" void sub_DllBattle_00034A0C(Unk_DllBattle_PosNode *self) {
    if (self->m_d4 > 0 || self->m_d8 != 0) {
        if (self->m_c8 != 0xFF) {
            Vec3 pos;
            sub_DllBattle_00074614(self->m_b0, self->m_c8)->GetNodePos(self->m_d0, &pos);
            self->SetPos(pos);
        } else if (self->m_cc != 0) {
            self->SetPos(self->m_cc->GetPos());
        }
        self->m_d8 = 0;
        self->m_d4--;
    } else {
        self->m_c8 = 0xFF;
        self->m_cc = 0;
    }
    const Vec3 &base = self->GetPos();
    const Vec3 &ofs = self->GetOffset();
    Vec3 sum;
    AddVec(sum, base, ofs);
    if (self->m_b8 != 0) {
        Vec3 delta;
        SubVec(delta, sum, self->m_bc);
        sub_DllBattle_00000CA0((u8)self->m_b4, &delta);
        self->m_b8 = 0;
    } else {
        Vec3 zero;
        zero.Set(0.0f, 0.0f, 0.0f);
        sub_DllBattle_00000CA0((u8)self->m_b4, &zero);
    }
    if (self->IsTracking() != 0) {
        sub_DllBattle_00000CA8((u8)self->m_b4, &sum);
        self->m_bc = sum;
        self->OnTracked();
    }
}
