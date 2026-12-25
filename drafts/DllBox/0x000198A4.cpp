//@flags: fpreg
//! DllBox:0x000198A4 sub_DllBox_000198A4
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBox_this_0000CE78.h"
#include "DllBox/Unk_DllBox_struct_0000E0C4_A1.h"
#include "DllBox/Unk_DllBoxTriple.h"
#include "DllBox/Unk_DllBoxIdTable.h"
extern "C" s32 sub_DllBox_00000390(Vec3 *, void *, s32, u32);
extern "C" s32 sub_DllBox_00000398(void *, s32, u32, Vec3 *);
extern "C" Unk_DllBoxIdPair *sub_DllBox_00012938(Unk_DllBox_struct_0000E0C4_A1 *, s32);

extern "C" void sub_DllBox_000198A4(Unk_DllBox_this_0000CE78 *self, Unk_DllBox_struct_0000E0C4_A1 *grid, s32 baseX, s32 baseY) {
    Vec3 pos;
    Unk_DllBox_struct_0000E0C4_A1 * grid_l = grid;
    Unk_DllBoxIdPair *ids = sub_DllBox_00012938(grid_l, 1);
    s32 baseX_l = baseX;
    u32 rows = grid_l->m_4f7;
    u32 cols = grid_l->m_4f6;
    f32 stepX = 30.0f;
    f32 stepY = -30.0f;
    pos.Set(0.0f, 0.0f, 0.0f);
    f32 stagger = 0.0f;
    for (u32 r = 0; r < rows; r++) {
        for (u32 c = 0; c < cols; c++) {
            pos.x = (f32)(baseX_l - 0xA0) + stepX * (f32)c;
            pos.y = (f32)(0x78 - baseY) + stepY * (f32)r + stagger * (f32)(r & 1);
            sub_DllBox_00000398(self->m_4, 2, ids[r * cols + c].m_00, &pos);
        }
    }
    {
        Vec3 base;
        sub_DllBox_00000390(&base, self->m_4, 2, ids[0].m_00);
        pos = base;
    }
    sub_DllBox_00000398(self->m_4, 2, 0x249, &pos);
    pos.x += 5.0f;
    pos.y += -5.0f;
    sub_DllBox_00000398(self->m_4, 2, 0x24D, &pos);
}
