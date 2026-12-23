//! 0x0036105C sub_main_0036105C
#include "types.h"
#include "main/Unk_main_struct_0036105C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_main_struct_0036105C_38;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_main_0045457C(s32 *, Unk_main_struct_0036105C_38 *, int);

extern "C" void sub_main_0036105C(Unk_main_struct_0036105C *arg0) {
    s32 sp0[2];

    sp0[1] = 0;
    sp0[0] = arg0->m_2c;
    sp0[1] = arg0->m_34;
    sub_main_0045457C(&sp0[0], arg0->m_38, -1);
    arg0->m_2c = 0;
    arg0->m_34 = 0;
}
