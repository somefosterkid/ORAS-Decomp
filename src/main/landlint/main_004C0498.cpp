//! 0x004C0498 sub_main_004C0498
#include "types.h"
#include "Unk_main_vtable_005DC32C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_004C0498 (initial). */

extern "C" s32 sub_main_004C04A0(Unk_sub_004C0540_Arg0 *);
extern "C" s32 sub_main_004C0498(Unk_main_vtable_005DC32C *arg0) {
    return sub_main_004C04A0(arg0->m_4);
}
