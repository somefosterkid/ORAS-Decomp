//! 0x00371F68 sub_main_00371F68
#include "types.h"
#include "main/sub_main_00357088.h"
#include "main/sub_main_00371F80.h"
#include "main/Unk_sub_main_00371F68_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_00371F68 (initial). */


// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_main_00371F68(Unk_sub_main_00371F68_Arg0 *arg0, s32 af_p1, s32 af_p2) {
    sub_main_00357088(arg0, af_p1, af_p2);
    return sub_main_00371F80(arg0->m_1c);
}
