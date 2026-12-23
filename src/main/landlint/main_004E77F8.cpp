//! 0x004E77F8 sub_main_004E77F8
#include "types.h"
#include "main/Unk_sub_main_004E77F8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_KeyForward_00580400.h"

extern "C" u8 sub_main_004E77F8(Unk_sub_main_004E77F8_Arg0 *arg0, u32 arg1) {
    if (arg1 > 3U) {
        sub_00126174(0, 0, 0);
    }
    if (arg1 >= 3U) {
        return 0;
    }
    u8 v = arg0->m_53[arg1];
    if (v != 0) v = 1;
    return v;
}
