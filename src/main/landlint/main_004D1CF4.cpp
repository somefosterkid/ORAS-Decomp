//! 0x004D1CF4 sub_main_004D1CF4
// fuzzy twin of 0x004D1E84 sub_main_004D1E84 (tools/g6/fuzzytwin.py, similarity 0.905)
#include "types.h"
#include "main/Unk_sub_main_004D1E84_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_004D1CF4 (initial). */

extern "C" s32 sub_004D1CFC(s32);
extern "C" s32 sub_main_004D1CF4(Unk_sub_main_004D1E84_Arg0 *arg0) {
    return sub_004D1CFC(arg0->m_c);
}