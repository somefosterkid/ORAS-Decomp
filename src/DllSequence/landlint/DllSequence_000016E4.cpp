//! DllSequence:0x000016E4 sub_DllSequence_000016E4
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_000016E4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllSequence_000016E4 (initial). */

extern "C" s32 sub_DllSequence_000016F0(s32);
extern "C" s32 sub_DllSequence_000016E4(Unk_sub_DllSequence_000016E4_Arg0 *arg0) {
    return sub_DllSequence_000016F0((arg0->m_c + 332));
}
