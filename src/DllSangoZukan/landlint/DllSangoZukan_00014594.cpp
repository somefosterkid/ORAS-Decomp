//! DllSangoZukan:0x00014594 sub_DllSangoZukan_00014594
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"
#include "proto/sub_DllSangoZukan_000002E0.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Rec2C718.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000400.h"
#include "nw/lyt/Pane.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000AF0.h"

extern "C" void sub_DllSangoZukan_00014594(Unk_DllSangoZukan_vtable_00030C80 *self, s32 index) {
    const Unk_DllSangoZukan_Rec2C718 *table = data_DllSangoZukan_0002C718;  // needed for the match
    const Unk_DllSangoZukan_Rec2C718 *rec = &table[index];
    sub_DllSangoZukan_00000AF0(self->m_690, rec->m_0);
    sub_DllSangoZukan_00000400(self->m_690, rec->m_0, 0);
    sub_DllSangoZukan_000002E0(self->m_3c, rec->m_4)->SetVisible(false);
}
