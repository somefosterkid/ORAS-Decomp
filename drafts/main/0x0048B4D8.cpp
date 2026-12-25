//! 0x0048B4D8 sub_main_0048B4D8
#include "types.h"
#include "Unk_main_Rows_0048B4D8.h"
extern "C" void sub_main_0039924C(Unk_main_vtable_005DDFFC *model, u32 index, u32 side, s32 texture);
extern "C" u32 sub_main_004CD168(Unk_main_vtable_005DDFFC *model);

static __forceinline void ClearSide(Unk_main_RowEntry_0048B4D8 *entry, u32 index, u32 side, f32 level)
{
    Vec4 color;
    color.x = level;
    color.y = level;
    color.z = level;
    color.w = 1.0f;
    entry->m_4->vf21(index, side, &color);
    color.w = level;
    entry->m_4->vf20(index, side, &color);
}
static __forceinline void SetTexture(Unk_main_Rows_0048B4D8 *self, Unk_main_RowEntry_0048B4D8 *entry, u32 index, u32 side, s32 texture)
{
    if (texture != 0) {
        sub_main_0039924C(entry->m_4, index, side, texture);
    } else {
        ClearSide(entry, index, side, 0.0f);
    }
}

static __forceinline bool Ask1(s32 flip) {
    if (flip == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_main_0048B4D8(Unk_main_Rows_0048B4D8 *self, s32 kind, s32 flip) {
    u32 side;
    if ((!Ask1(flip) && self->m_98 == 0) || (flip == 0 && self->m_98 != 0)) {
        side = 1;
    } else {
        side = 0;
    }
    for (u32 i = 0; i < 4; i++) {
        Unk_main_RowEntry_0048B4D8 *entry = &self->m_8[i];
        s32 cells[4];
        if (kind == 9) {
            cells[0] = cells[1] = cells[2] = cells[3] = 0;
        } else {
            s32 kind_in = kind;
            cells[0] = self->m_e0[kind_in][i][0];
            cells[1] = self->m_e0[kind_in][i][1];
            cells[2] = self->m_e0[kind_in][i][2];
            cells[3] = self->m_e0[kind_in][i][3];
        }
        u32 count = sub_main_004CD168(entry->m_4);
        for (u32 j = 0; j < count; j++) {
            u32 index = j;
            SetTexture(self, entry, index, side, self->m_a0[cells[index]].m_0);
        }
    }
}
