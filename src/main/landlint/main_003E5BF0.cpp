//! 0x003E5BF0 sub_main_003E5BF0
#include "types.h"
#include "Unk_main_vtable_005DF1DC.h"
#include "Unk_main_vtable_005DF1DC_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_main_003E5BFC(u8 *, s32);

extern "C" void sub_main_003E5BF0(Unk_main_vtable_005DF1DC *arg0) {
    Unk_main_vtable_005DF1DC_4 *temp_r0;

    temp_r0 = arg0->m_4;
    sub_main_003E5BFC((u8 *)temp_r0, temp_r0->m_29c);
}
