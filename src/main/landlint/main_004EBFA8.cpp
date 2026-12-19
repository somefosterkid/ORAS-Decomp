//! 0x004EBFA8 sub_main_004EBFA8
#include "types.h"
#include "main/sub_main_0011F074.h"
#include "main/Unk_main_struct_0046D9B8_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_main_004EBFA8(Unk_main_struct_0046D9B8_A1 *arg0) {
    if (arg0->m_4 != 0x2F120F17) {
        sub_main_0011F074(0, 0, 0);
    }
    return arg0->m_8 & 1;
}
