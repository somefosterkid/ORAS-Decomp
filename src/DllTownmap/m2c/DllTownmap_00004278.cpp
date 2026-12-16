//! DllTownmap:0x00004278 sub_DllTownmap_00004278
#include "types.h"
#include "DllTownmap/sub_DllTownmap_000004C0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllTownmap/Unk_DllTownmap_vtable_0000F2E0.h"
extern "C" s32 sub_DllTownmap_000005C0(...);


extern "C" void sub_DllTownmap_00004278(Unk_DllTownmap_vtable_0000F2E0 *arg0) {
    if (arg0->m_7c != 0) {
        sub_DllTownmap_000004C0(arg0);
        sub_DllTownmap_000005C0(arg0->m_80);
    }
}
