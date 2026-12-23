//! 0x00202400 sub_main_00202400
#include "types.h"
#include "main/sub_main_00202408.h"
#include "Unk_main_vtable_005DD86C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_00202400 (initial). */


extern "C" s32 sub_main_00202400(Unk_main_vtable_005DD86C *arg0) {
    return sub_main_00202408(arg0->m_4);
}
