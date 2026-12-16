//! DllTownmap:0x00004054 sub_DllTownmap_00004054
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllTownmap/Unk_DllTownmap_vtable_0000F284.h"
extern "C" s32 sub_DllTownmap_000004B8(...);
extern "C" s32 sub_DllTownmap_000005A8(...);


extern "C" void sub_DllTownmap_00004054(Unk_DllTownmap_vtable_0000F284 *arg0) {
    if (arg0->m_7c != 0) {
        sub_DllTownmap_000004B8(((s32)arg0->m_5c), ((s32)arg0->m_58), 0);
        if (((s32)arg0->m_88) != 0) {
            sub_DllTownmap_000005A8();
        }
    }
}
