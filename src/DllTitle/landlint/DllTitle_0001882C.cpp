//! DllTitle:0x0001882C sub_DllTitle_0001882C
#include "types.h"
#include "DllTitle/Unk_sub_DllTitle_0001882C_Arg0_1C_14.h"
#include "DllTitle/Unk_sub_DllTitle_0001882C_Arg0_1C.h"
#include "DllTitle/Unk_sub_DllTitle_0001882C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllTitle_00000810(s32);
extern "C" s32 sub_DllTitle_00000818(s32);
extern "C" s32 sub_DllTitle_00000820(s32);
extern "C" s32 sub_DllTitle_00018184(s32);




extern "C" s32 sub_DllTitle_0001882C(Unk_sub_DllTitle_0001882C_Arg0 *arg0) {
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r4;

    var_r4 = 0;
    temp_r6 = arg0->m_1c->m_14->m_18;
    temp_r0 = sub_DllTitle_00018184(arg0->m_20);
    arg0->m_24 = temp_r0;
    switch (temp_r0) {                              /* irregular */
    case 2:
        sub_DllTitle_00000810(temp_r6);
        var_r4 = 1;
        break;
    case 3:
        sub_DllTitle_00000818(temp_r6);
        { var_r4 = 1; break; }
        break;
    case 4:
        sub_DllTitle_00000820(temp_r6);
        var_r4 = 1;
        break;
    }
    return var_r4;
}
