#include "types.h"
#include "Unk_main_small_00353EDC.h"
//! 0x00364EE4 sub_main_00364EE4
extern "C" void sub_main_00364EE4(Unk_main_LytHolder *self, s32 row, s32 col) {
    Unk_main_LytModelRow *r = &self->m_48[row];
    s32 v = r->m_8[col].m_0;
    if (v != 0) {
        r->m_0->vf48(0, v);
    }
    v = r->m_c[col].m_0;
    if (v != 0) {
        r->m_0->vf48(1, v);
    }
}
