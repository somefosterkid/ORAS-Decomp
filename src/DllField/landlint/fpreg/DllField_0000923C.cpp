//@flags: fpreg
//! DllField:0x0000923C sub_DllField_0000923C
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106C58.h"
#include "DllField/Unk_DllField_Zone7.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/sub_DllField_000005D8.h"
#include "DllField/sub_DllField_000930BC.h"
#include "DllField/sub_DllField_00093204.h"
static __forceinline void Step1(u32 idx, Unk_DllField_vtable_00106CE0 *r, Unk_Key16_0016BD7C &key16) {
    if (idx < 3U && (r->m_78 == 0 || r->m_79 == idx)) {
        Unk_DllField_Zone7 *h = r->m_zones[idx];
        if (h != 0) {
            sub_DllField_00093204(h, &key16);
            sub_DllField_000930BC(h, &key16);
        }
    }
}
extern "C" void sub_DllField_0000923C(Unk_DllField_vtable_00106C58 *self, Unk_FieldUnit_0016BD7C *unit) {
    u32 idx2;
    if (self->m_4 == 0 || self->m_30 != 0) {
        return;
    }
    idx2 = sub_DllField_000005D8(unit);
    Unk_Key16_0016BD7C key162 = sub_DllField_000005A0(unit);
    Step1(idx2, self->m_4, key162);
}
