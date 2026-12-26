//@flags: fpreg
//! DllTownmap:0x0000BA1C sub_DllTownmap_0000BA1C
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F5CC.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "proto/sub_DllTownmap_00000278.h"
#include "DllTownmap/sub_DllTownmap_00000770.h"
#include "DllTownmap/sub_DllTownmap_000007F0.h"
#include "DllTownmap/sub_DllTownmap_00000980.h"
#include "DllTownmap/sub_DllTownmap_000007F8.h"
#include "DllTownmap/sub_DllTownmap_00000378.h"
#include "DllTownmap/sub_DllTownmap_00000780.h"
#include "DllTownmap/sub_DllTownmap_00000788.h"
#include "DllTownmap/sub_DllTownmap_00000988.h"
#include "DllTownmap/sub_DllTownmap_00000198.h"

extern "C" s32 sub_DllTownmap_0000BA1C(Unk_DllTownmap_vtable_0000F5CC *self, s32 id) {
    s32 count;
    Unk_DllTownmap_Record0035E938 *records = sub_DllTownmap_00000770(self->m_a4, &count);
    u32 i = 0x16;
    do {
        if (records[i].m_id == id) {
            app::util::LytUtil *lyt = sub_DllTownmap_000007F0(self->m_5c);
            u32 value = sub_DllTownmap_00000980(self->m_a4, self->m_cc);
            sub_DllTownmap_000007F8(lyt, sub_DllTownmap_00000378(self->m_5c, 0), 0xC8, self->m_c8, value);
            sub_DllTownmap_00000278(self->m_5c, 0, 0xC3, 1);
            sub_DllTownmap_00000788(sub_DllTownmap_00000780(self), 0);
            return 0;
        }
        i += 1;
    } while (i <= 0x1AU);
    u32 j = 0;
    for (;;) {
        if (records[j].m_id == id) {
            self->m_b8->l84_0(sub_DllTownmap_00000988(self->m_a4, j));
            sub_DllTownmap_00000198(self, 0);
            return 0;
        }
        j += 1;
        if (j >= 0x14U) {
            return 1;
        }
    }
}
