//! DllHeading:0x000051AC sub_DllHeading_000051AC
#include "types.h"
#include "DllHeading/sub_DllHeading_00000220.h"
#include "DllHeading/sub_DllHeading_00000600.h"
#include "DllHeading/Unk_sub_DllHeading_000051AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_DllHeading_000051AC(Unk_sub_DllHeading_000051AC_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllHeading_000051AC_Arg0 *temp_r0;

    temp_r0 = &arg0[arg1];
    if (temp_r0->m_30 == -1) {
        temp_r0->m_30 = 0;
        if (sub_DllHeading_00000600(0x10002E, -1) == 0) {
            sub_DllHeading_00000220(0x100035, 0, -1, 0);
        }
    }
}
