//! DllField:0x0002DAE8 sub_DllField_0002DAE8
#include "types.h"
#include "DllField/FieldGrid.h"
#include "DllField/Unk_DllField_Self_0002DAE8.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" Unk_Handle_0002DAE8 *sub_DllField_00001AC0(void *a, s32 b, s32 c, s32 d, Unk_Elem40_0002DAE8 *e, Unk_Elem40_0002DAE8 *f);
extern "C" void sub_DllField_00001AC8(Unk_Handle_0002DAE8 *h, s32 v);
extern "C" void sub_DllField_00001AD0(Unk_Handle_0002DAE8 *h, const Unk_Vec3_0002DAE8 *v);
extern "C" s32 sub_DllField_00001AD8(Unk_Handle_0002DAE8 *h);
extern "C" f32 sub_DllField_00001AE0(Unk_Handle_0002DAE8 *h);
extern "C" void sub_DllField_00001AE8(Unk_Handle_0002DAE8 *h, f32 v);
extern "C" void sub_DllField_000879FC(Unk_DllField_Sub5C_0002DAE8 *p, s32 v);
extern "C" f32 sub_DllField_00087B28(Unk_DllField_Self_0002DAE8 *self, u16 a, Unk_Vec2_0002DAE8 *pos, s32 b, s32 c, s32 d, s32 e, s32 f);

static __forceinline Unk_Elem40_0002DAE8 *GetElem(Unk_DllField_Self_0002DAE8 *self, const u32 &i)
{
    return self->m_c0[i] ? &self->m_c4[i] : 0;
}

static __forceinline Unk_Vec2_0002DAE8 Offset(const Unk_Vec2_0002DAE8 &pos, const Unk_Info_0002DAE8 *info, u32 unit)
{
    Unk_Vec2_0002DAE8 r;
    r.x = pos.x - (f32)(info->m_12 * unit);
    r.y = pos.y - (f32)(info->m_13 * unit);
    return r;
}

extern "C" void sub_DllField_0002DAE8(Unk_DllField_Self_0002DAE8 *self, s32 arg1, const Unk_Vec2_0002DAE8 *pos, s32 create, s32 index, const Unk_Info_0002DAE8 *info, const FieldGrid *grid)
{
    f32 scale = grid->m_0c;
    u32 unit = (s32)scale / 18;
    if (create) {
        s32 cc = self->m_cc;
        const Unk_Info_0002DAE8 * info_in = info;
        { s32 *g_cc = &self->m_cc; u32 i = (index - (*g_cc)) * 2;
        if (self->m_c8 <= i) {
            sub_DllField_00000330(0, 0, 0);
        }
        self->m_b8 = sub_DllField_00001AC0(self->m_b0, 4, 1, 1, &self->m_c4[i], GetElem(self, i + 1));
        sub_DllField_00001AC8(self->m_b8, 0);
        self->m_b4 = 0;
        Unk_Vec3_0002DAE8 v(info_in->m_12 * scale, 0.0f, info_in->m_13 * scale);
        if (self->m_b8) {
            sub_DllField_00001AD0(self->m_b8, &v);
        }
        sub_DllField_000879FC(&self->m_5c, arg1); }
} else {
        self->m_b4 = sub_DllField_00001AD8(self->m_b8);
    }
    Unk_Vec2_0002DAE8 p = Offset(*pos, info, unit);
    f32 rate = sub_DllField_00087B28(self, info->m_0c, &p, info->m_00, info->m_02, info->m_04, info->m_06, 0);
    if (self->m_b8) {
        sub_DllField_00001AE8(self->m_b8, sub_DllField_00001AE0(self->m_b8) * rate);
    }
}
