//@flags: fpregO2
//! DllSangoZukan:0x000201B0 sub_DllSangoZukan_000201B0
#include "DllSangoZukan/sub_DllSangoZukan_000201B0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00018D20.h"
#include "nw/lyt/Pane.h"
#include "proto/sub_DllSangoZukan_000002E0.h"

extern "C" void sub_DllSangoZukan_000201B0(Unk_DllSangoZukan_vtable_00030FF8 *self) {
    if (self->m_630 != 0) {
        Vec3 v = sub_DllSangoZukan_000002E0(self->m_3c, 0x9E)->m_translate;
        s16 i = 0;
        if (self->m_rows.m_items.m_138 > 0) {
            do {
                Unk_DllSangoZukan_ObjParam q;
                q.m_0 = self->m_rows.m_items.m_140[i].m_0;
                q.m_c = 0;
                Unk_DllSangoZukan_Obj *o = sub_DllSangoZukan_00018D20(self->m_630, &q, 0, 0, 0);
                self->m_rows.m_items.m_140[i].m_c = o;
                o->m_b7 = (u8)((self->m_5ec == i) | (o->m_b7 & 0xFE));
                o = self->m_rows.m_items.m_140[i].m_c;
                o->m_28 = v;
                o->m_b7 &= 0xCF;
            } while (self->m_rows.m_items.m_138 > ++i);
        }
    }
}
