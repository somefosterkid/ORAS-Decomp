//! DllField:0x000A06A0 sub_DllField_000A06A0
#include "types.h"
#include "DllField/Unk_GridSnap000A06A0.h"

extern "C" void sub_DllField_00000F58(Unk_GridRect *q);

static __forceinline int SnapToCell(int v) {
    int r = v % 18;
    if (((int) (v % 18)) >= 9) {
        v += ((int) (v % 18));
    }
    return v;
}

extern "C" int sub_DllField_000A06A0(Unk_GridSnap000A06A0 *self, int row, int column)
{
    Unk_GridRect rect(self->m_10);
    f32 k = 18.0f;
    s8 h1 = (u8)row;
    f32 py = (f32)(h1 * 18);
    f32 k_in = k;
    rect.m_8 = rect.m_8 * k_in;
    rect.m_c = rect.m_c * k_in;
    Unk_GridQuery000A06A0 * v_4 = self->m_4;
    Unk_GridQuery000A06A0 * h0_1 = v_4;
    h0_1 = h0_1;
    u16 column_in = column;
    f32 px = (f32)((s16)column_in * 18);
    int result = h0_1->vf2(&rect, &rect, 0, 0, 0, 0, px, py);
    Unk_GridSnap000A06A0 * self_in = self;
    if (result != 0) {
        int w = (int)rect.m_8;
        column = (int)rect.m_c;
        w = SnapToCell(w);
        column = SnapToCell(column);
        int h0 = column;
        int h2 = w;
        rect.SetSize((f32)(h2 / 18), (f32)(h0 / 18));
        sub_DllField_00000F58(&rect);
        self_in->m_10 = rect;
    }
    return result;
}
