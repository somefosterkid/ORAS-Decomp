//! DllWazaOboe:0x000020EC sub_DllWazaOboe_000020EC
#include "types.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000020EC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllWazaOboe_000001D0(u8 *, s32, int, int, int);
extern "C" s32 sub_DllWazaOboe_00000228(u8 *, s32, int);
extern "C" s32 sub_DllWazaOboe_00000258(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllWazaOboe_000004C8(u8 *, s32, int);
extern "C" u32 sub_DllWazaOboe_000004D0(s32);
extern "C" s32 sub_DllWazaOboe_000004D8(void);






extern "C" void sub_DllWazaOboe_000020EC(Unk_sub_DllWazaOboe_000020EC_Arg0 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    
    

    
    if ((sub_DllWazaOboe_000004D0(arg1_c)) == sub_DllWazaOboe_000004D8()) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        sub_DllWazaOboe_00000228(&arg0->m_1c, arg0->m_24, 0x37);
        return;
    }
    sub_DllWazaOboe_000004C8(&arg0->m_1c, arg0->m_24, 0x37);
    u32 temp_r0 = sub_DllWazaOboe_000004D0(arg1_c);
    switch (temp_r0) {
    case 1:
        sub_DllWazaOboe_000001D0(&arg0->m_1c, arg0->m_24, 2, 1, 1);
        return;
    case 2:
        sub_DllWazaOboe_000001D0(&arg0->m_1c, arg0->m_24, 3, 1, 1);
        return;
    case 3:
        sub_DllWazaOboe_000001D0(&arg0->m_1c, arg0->m_24, 4, 1, 1);
        return;
    case 4:
        sub_DllWazaOboe_000001D0(&arg0->m_1c, arg0->m_24, 5, 1, 1);
        return;
    case 5:
        sub_DllWazaOboe_000001D0(&arg0->m_1c, arg0->m_24, 6, 1, 1);
        return;
    case 7:
        sub_DllWazaOboe_000001D0(&arg0->m_1c, arg0->m_24, 7, 1, 1);
        return;
    case 8:
        sub_DllWazaOboe_000001D0(&arg0->m_1c, arg0->m_24, 8, 1, 1);
        return;
    default:
    case 0:
    case 6:
        sub_DllWazaOboe_00000258(0, 0, 0);
        sub_DllWazaOboe_00000228(&arg0->m_1c, arg0->m_24, 0x37);
        return;
    }
}
