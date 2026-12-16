//! DllTownmap:0x0000B324 sub_DllTownmap_0000B324
#include "types.h"
#include "DllTownmap/sub_DllTownmap_000001B0.h"
#include "DllTownmap/sub_DllTownmap_000004B8.h"
#include "DllTownmap/sub_DllTownmap_000005B8.h"
#include "DllTownmap/Unk_sub_DllTownmap_0000B324_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;





extern "C" s32 sub_DllTownmap_000006A0(s32, float);




extern "C" void sub_DllTownmap_0000B324(Unk_sub_DllTownmap_0000B324_Arg0 *arg0) {
    f32 sp0;
    s32 sp4;
    s32 temp_r0;

    if (arg0->m_AC != 0) {
        sub_DllTownmap_000004B8(arg0->m_5C, arg0->m_58, 0);
        sub_DllTownmap_000005B8(arg0->m_94, arg0->m_8C, 1);
        temp_r0 = arg0->m_98;
        if ((temp_r0 != 0) && (arg0->m_9C != 0)) {
            if (arg0->m_A0 != 0) {
                sub_DllTownmap_000001B0(temp_r0, &sp4, &sp0);
                sub_DllTownmap_000006A0(arg0->m_9C, sp0);
            }
        }
    }
}
