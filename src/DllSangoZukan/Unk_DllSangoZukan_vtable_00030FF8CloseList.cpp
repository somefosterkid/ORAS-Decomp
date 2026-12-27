//@flags: fpreg
//~ DllSangoZukan:0x00021F2C sub_DllSangoZukan_00021F2C
#include "types.h"
#include "Unk_DllSangoZukan_vtable_00030FF8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000002F0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000003E8.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000660.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000AB8.h"
#include "proto/sub_DllSangoZukan_00000AC0.h"
#include "DllSangoZukan/Unk_DllSangoZukan_WidgetRow.h"

static __forceinline void Body(Unk_DllSangoZukan_vtable_00030FF8 *self) {
    if (self->m_link18->m_30 != 0) {
        sub_DllSangoZukan_000003E8(self->m_link18->m_30->m_20, 0);
    }
    nw::lyt::Pane *pane = self->m_48;
    s32 kept = 0;
    s32 one = 1;
    s32 i = kept;
    pane->SetVisible(false);
    sub_DllSangoZukan_000002F0(self->m_3c);
    self->m_644 = 4;
    self->m_clear65C = kept;
    self->m_68c = kept;
    sub_DllSangoZukan_00000660(self->m_6ac->m_18, one);
    self->m_668 = kept;
    do {
        sub_DllSangoZukan_00000AC0(self->m_69c, data_DllSangoZukan_0002C908[i].m_id, 1);
        i += 1;
    } while (i < 2);
    s32 j = 0;
    do {
        sub_DllSangoZukan_00000AB8(self->m_69c, data_DllSangoZukan_0002C9B0[j].m_id, 1);
        j += 1;
    } while (j < 4);
    sub_DllSangoZukan_00000AB8(self->m_69c, data_DllSangoZukan_0002C978.m_id, 1);
}

extern "C" void sub_DllSangoZukan_00021F2C(Unk_DllSangoZukan_vtable_00030FF8 *self) { Body(self); }
