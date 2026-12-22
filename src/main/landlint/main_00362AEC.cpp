//! 0x00362AEC sub_main_00362AEC
#include "types.h"
#include "main/sub_main_00362B00.h"
#include "main/Unk_main_struct_00362AEC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_00362AEC (initial). */

// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_main_00362AEC(Unk_main_struct_00362AEC *arg0, void * arg1) {
    { int k0 = 0; int k1 = 69; return sub_main_00362B00(arg0->m_5c, k0, k1, arg1);
 }
}
