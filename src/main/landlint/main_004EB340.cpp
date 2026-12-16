//! 0x004EB340 sub_main_004EB340
#include "types.h"
#include "main/sub_main_0011F074.h"
#include "main/Unk_sub_main_004EB340_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" u32 sub_main_004EB340(Unk_sub_main_004EB340_Arg0 *arg0) {
    if (arg0->m_4 != 0x2F120F17) {
        sub_main_0011F074(0, 0, 0);
    }
    return (u32) (arg0->m_8 << 0x10) >> 0x16;
}
