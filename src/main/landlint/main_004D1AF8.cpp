//! 0x004D1AF8 sub_main_004D1AF8
// fuzzy twin of 0x004D2194 sub_main_004D2194 (tools/g6/fuzzytwin.py, similarity 0.679)
#include "types.h"
#include "main/Unk_sub_main_004D2194_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_004D1AF8 (initial). */

extern "C" s32 sub_004D1B00(s32);
extern "C" s32 sub_main_004D1AF8(Unk_sub_main_004D2194_Arg0 *arg0) {
    return sub_004D1B00(arg0->m_c);
}