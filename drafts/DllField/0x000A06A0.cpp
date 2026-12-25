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
    f32 k_in = k;
    rect.m_8 = rect.m_8 * k_in;
    rect.m_c = rect.m_c * k_in;
    Unk_GridQuery000A06A0 * v_4 = self->m_4;
    Unk_GridQuery000A06A0 * v_4_in = v_4;
    int column_in = column;
    f32 px = (f32)(column_in * 18);
    f32 py = (f32)(row * 18);
    int result = v_4_in->vf2(&rect, &rect, 0, 0, 0, 0, px, py);
    Unk_GridSnap000A06A0 * self_in = self;
    if (result != 0) {
        int w = (int)rect.m_8;
        int h = (int)rect.m_c;
        w = SnapToCell(w);
        h = SnapToCell(h);
        rect.SetSize((f32)(w / 18), (f32)(h / 18));
        sub_DllField_00000F58(&rect);
        self_in->m_10 = rect;
    }
    return result;
}
