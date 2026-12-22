//! 0x0045EE90 sub_main_0045EE90
// fuzzy twin of 0x0045EF58 sub_main_0045EF58 (tools/g6/fuzzytwin.py, similarity 0.741)
#include "types.h"
#include "main/sub_main_0045EE98.h"
#include "Unk_main_vtable_005E097C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_0045EE90 (initial). */


extern "C" s32 sub_main_0045EE90(Unk_main_vtable_005E097C *arg0) {
    return sub_main_0045EE98(arg0->m_8);
}
