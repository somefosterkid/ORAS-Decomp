//! main:0x0034E1E4 sub_main_0034E1E4
#include "types.h"
#include "Vec3.h"
#include "Unk_PaneBounds.h"
#include "main/Unk_main_PaneOwners.h"

static inline f32 Abs(f32 x) { return x >= 0.0f ? x : -x; }

extern "C" void sub_main_0034E1E4(Unk_main_PaneClamp *self, Vec3 *out) {
    Unk_PaneSize *pane = self->m_30;
    *out = pane->m_28;
    Unk_PaneBounds b;
    sub_004BCD80(&b, pane);
    f32 w = Abs(b.m_8 - b.m_0);
    f32 h = Abs(b.m_c - b.m_4);
    out->x = out->x + w * 0.5f;
    out->y = out->y - h * 0.5f;
}
