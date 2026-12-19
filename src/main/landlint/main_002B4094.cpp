//! 0x002B4094 sub_main_002B4094
#include "types.h"
#include "main/Unk_main_struct_002B3E08.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_002B45B8(u8 *, s32, int);

extern "C" s32 sub_main_002B4094(Unk_main_struct_002B3E08 *arg0, s32 arg1) {

    if (++arg0->m_10 == arg0->m_14) {
        return 6;
    }
    return sub_main_002B45B8((u8 *)arg0, arg1, 4);
}
