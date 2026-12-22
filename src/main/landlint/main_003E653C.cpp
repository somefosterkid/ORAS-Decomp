//! 0x003E653C sub_main_003E653C
#include "types.h"
#include "main/sub_main_003E6550.h"
#include "Unk_main_vtable_005DF1A4.h"
#include "Unk_main_vtable_005DF1A4_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_003E653C (initial). */


extern "C" u8 *sub_main_003E653C(Unk_main_vtable_005DF1A4 *arg0) {
    { s32 *at_0 = &arg0->m_4->m_24; *at_0 = 1; }
    return sub_main_003E6550(arg0->m_4);
}
