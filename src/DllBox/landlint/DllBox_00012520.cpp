//! DllBox:0x00012520 sub_DllBox_00012520
#include "types.h"
#include "DllBox/Unk_sub_DllBox_00012520_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBox_000001B8(...);

extern "C" void sub_DllBox_00012520(Unk_sub_DllBox_00012520_Arg0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    sub_DllBox_000001B8(arg0->m_4, 2, 0x110, arg1);
    if (arg1 != 0) {
        sub_DllBox_000001B8(arg0->m_4, 2, 0x11C, 1);
    }
    sub_DllBox_000001B8(arg0->m_4, 2, 0x112, arg2);
    if (arg2 != 0) {
        sub_DllBox_000001B8(arg0->m_4, 2, 0x11D, 1);
    }
    sub_DllBox_000001B8(arg0->m_4, 2, 0x114, arg3);
    if (arg3 != 0) {
        sub_DllBox_000001B8(arg0->m_4, 2, 0x11E, 1);
    }
}
