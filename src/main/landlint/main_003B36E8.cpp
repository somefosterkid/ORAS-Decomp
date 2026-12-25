//! 0x003B36E8 sub_main_003B36E8
#include "types.h"
#include "main/sub_main_003B36F0.h"
#include "main/Unk_sub_main_003B36E8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_003B36E8 (initial). */

extern "C" void sub_main_003B36E8(Unk_sub_main_003B36E8_Arg0 *arg0, const void *src) {
    sub_main_003B36F0(arg0->m_c, src);
}
