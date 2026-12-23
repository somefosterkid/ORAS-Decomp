//! 0x0041F0F0 sub_main_0041F0F0
#include "types.h"
#include "Unk_main_vtable_005DFA2C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Unk_MainState.h"
extern "C" s32 sub_main_0011C98C(void *, int, int);


extern "C" s32 sub_main_0041F0F0(Unk_main_vtable_005DFA2C *arg0) {
    void *temp_r0;

    temp_r0 = arg0->m_heap;
    if (temp_r0 != 0) {
        return sub_main_0011C98C(temp_r0, 0x5B, 0);
    }
    sub_00126174(0, 0, 0);
    return 0;
}
