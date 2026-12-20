//! 0x004BFD6C sub_main_004BFD6C
#include "types.h"
#include "main/Unk_main_struct_001877B8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_004BFD6C (initial). */

extern "C" s32 sub_main_004BFD74(s32);
extern "C" s32 sub_main_004BFD6C(Unk_main_struct_001877B8 *arg0) {
    return sub_main_004BFD74(arg0->m_8);
}
