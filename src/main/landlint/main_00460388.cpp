//! 0x00460388 sub_main_00460388
#include "types.h"
#include "Unk_main_vtable_005E0A1C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_0016035C(...);


extern "C" s32 sub_main_00460388(Unk_main_vtable_005E0A1C *arg0) {
    s32 temp_r4;
    nn::os::CriticalSection *temp_r5;

    temp_r5 = &arg0->m_304;
    sub_main_00160294(temp_r5);
    temp_r4 = arg0->m_300;
    sub_0016035C(temp_r5);
    return temp_r4;
}
