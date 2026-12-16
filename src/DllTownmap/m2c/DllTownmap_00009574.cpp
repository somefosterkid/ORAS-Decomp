//! DllTownmap:0x00009574 sub_DllTownmap_00009574
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllTownmap/Unk_DllTownmap_vtable_0000F168.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F638.h"
extern "C" s32 sub_DllTownmap_000008F0(...);

extern "C" void sub_DllTownmap_00009574(Unk_DllTownmap_vtable_0000F488 *arg0) {
    Unk_DllTownmap_vtable_0000F168 *temp_r0;

    temp_r0 = arg0->m_worker24;
    if ((temp_r0 != 0) && (temp_r0->m_buf18 != 0)) {
        sub_DllTownmap_000008F0();
    }
}
