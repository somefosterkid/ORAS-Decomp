//! DllTownmap:0x00000BE0 sub_DllTownmap_00000BE0
#include "types.h"
#include "proto/sub_DllTownmap_000001C8.h"
#include "DllTownmap/Unk_sub_DllTownmap_00000BE0_Arg0_0.h"
#include "DllTownmap/Unk_sub_DllTownmap_00000BE0_Arg0_4.h"
#include "DllTownmap/Unk_sub_DllTownmap_00000BE0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllTownmap_000001C0(...);


extern "C" void sub_DllTownmap_00000BE0(Unk_sub_DllTownmap_00000BE0_Arg0 *arg0, s32 arg1, s32 af_p2, s32 af_p3) {
    s32 sp0;

    if ((arg0->m_4->m_0 != 0) && (sub_DllTownmap_000001C0(arg0->m_1c, arg1, &sp0, af_p3) != 0)) {
        arg0->m_0->m_14((u8 *)arg0, sp0);
        sub_DllTownmap_000001C8(0x60001, 0, -1, 0);
    }
}
