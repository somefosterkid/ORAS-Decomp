//! DllHologramMail:0x0000A040 sub_DllHologramMail_0000A040
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F1E0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" u32 sub_DllHologramMail_00000C88(int, u32);
extern "C" u32 sub_DllHologramMail_00000C90(int);


extern "C" void sub_DllHologramMail_0000A040(Unk_DllHologramMail_vtable_0000F1E0 *arg0, u32 arg1) {
    u16 temp_r0_2;
    u32 temp_r0;
    u32 temp_r6;

    temp_r6 = sub_DllHologramMail_00000C88(5, arg1);
    temp_r0 = sub_DllHologramMail_00000C90(5);
    if ((temp_r6 >= arg1) && (arg1 >= temp_r0)) {
        temp_r0_2 = arg0->m_80;
        if ((u32) temp_r0_2 < 0x14U) {
            arg0->m_30[temp_r0_2] = arg1;
            arg0->m_80 = (u16) ((arg0->m_80 + 1));
        }
    }
    arg0->m_2a = 0;
}
