//! 0x004EC68C sub_main_004EC68C
#include "types.h"
#include "main/Unk_main_struct_004EC68C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Unk_MainState.h"

extern "C" u16 sub_main_004EC68C(Unk_main_struct_004EC68C *arg0, u32 arg1) {
    if ((u32) arg0->m_4 <= arg1) {
        sub_00126174(0, 0, 0);
    }
    return arg0->m_8[arg1];
}
