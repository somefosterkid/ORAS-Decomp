//! DllTownmap:0x0000781C sub_DllTownmap_0000781C
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "DllTownmap/sub_DllTownmap_00000198.h"
#include "proto/sub_DllTownmap_00000278.h"
extern "C" s32 sub_DllTownmap_00000808(void *, int, int);
extern "C" s32 sub_DllTownmap_00000810(void *, int, int, int);
extern "C" s32 sub_DllTownmap_00000818(void *, s32, s32, f32);





extern "C" void sub_DllTownmap_0000781C(Unk_DllTownmap_vtable_0000F4B4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
  Unk_DllTownmap_vtable_0000F4B4 *arg0_l = arg0;
    s32 arg1_c = arg1;
    void *temp_r0;

    sub_DllTownmap_00000198((u8 *)arg0_l, arg1);
    if (arg2 != 0) {
        sub_DllTownmap_00000278(arg0_l->m_5c, 0, 0x10, arg1_c);
        return;
    }
    if (arg3 != 0) {
        temp_r0 = arg0_l->m_5c;
        if (arg1_c != 0) {
            if (sub_DllTownmap_00000808(temp_r0, 0, 0) != 0) {
                sub_DllTownmap_00000810(arg0_l->m_5c, 0, 0, 1);
            }
        } else if (sub_DllTownmap_00000808(temp_r0, 0, 0) == 0) {
            sub_DllTownmap_00000818(arg0_l->m_5c, 0, 0, 0.0f);
            sub_DllTownmap_00000810(arg0_l->m_5c, 0, 0, 0);
        }
    }
}
