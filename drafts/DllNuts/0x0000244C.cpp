//@flags: fpreg
//! DllNuts:0x0000244C sub_DllNuts_0000244C
#include "types.h"
#include "Vec3.h"
#include "DllNuts/Unk_DllNuts_Cursor244C.h"

extern "C" u32 sub_DllNuts_00000298(void *a);
extern "C" void *sub_DllNuts_00000310(u32 a, u32 b);
extern "C" u32 sub_DllNuts_00000318(void *a);
extern "C" u32 sub_DllNuts_00000320(void *a);
extern "C" void sub_DllNuts_00000210(void *t, u32 a, u32 b);
extern "C" void sub_DllNuts_000001E8(void *t, u32 a, u32 b, u32 c, u32 d);
extern "C" Unk_DllNuts_Anim244C data_DllNuts_0000D064[];

extern "C" void sub_DllNuts_0000244C(Unk_DllNuts_Cursor244C *self) {
    u32 x = sub_DllNuts_00000318(sub_DllNuts_00000310(sub_DllNuts_00000298(self->m_14->m_10), 0));
    u32 y = sub_DllNuts_00000320(sub_DllNuts_00000310(sub_DllNuts_00000298(self->m_14->m_10), 0));
    Unk_DllNuts_Anim244C *tbl;
    {
        Vec3 v;
        { f32 ld0 = (f32)x; v.Set(ld0, (f32)y, 0.0f);
         }
        v.x = v.x - 160.0f;
        v.y = 120.0f - v.y;
        tbl = data_DllNuts_0000D064;
        const Vec3 &p = self->m_slots[self->m_184].m_pos;
        f32 pz = p.z;
        f32 px = p.x;
        f32 py = p.y;
        f32 dz = pz - v.z;
        f32 dx = px - v.x;
        f32 dy = py - v.y;
        self->m_188.Set(dx, dy, dz);
    }
    sub_DllNuts_00000210(self->m_4, self->m_C, tbl[self->m_184].m_D);
    sub_DllNuts_000001E8(self->m_4, self->m_C, tbl[self->m_184].m_C, 0, 1);
}
