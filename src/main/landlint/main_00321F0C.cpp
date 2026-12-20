//! 0x00321F0C sub_main_00321F0C
#include "types.h"
#include "Unk_main_vtable_005DBED8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_00321F0C (initial). */

extern "C" s32 sub_main_00321F14(s32);
extern "C" s32 sub_main_00321F0C(Unk_main_vtable_005DBED8 *arg0) {
    return sub_main_00321F14(arg0->m_10);
}
