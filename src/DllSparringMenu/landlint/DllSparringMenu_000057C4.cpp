//! DllSparringMenu:0x000057C4 sub_DllSparringMenu_000057C4
#include "types.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_000057C4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSparringMenu_00000638(...);
extern "C" s32 sub_DllSparringMenu_00004E24(...);


extern "C" s32 sub_DllSparringMenu_000057C4(Unk_sub_DllSparringMenu_000057C4_Arg0 *arg0, s32 af_p1) {
    s32 temp_r0;

    temp_r0 = sub_DllSparringMenu_00004E24(arg0->m_24, af_p1);
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        sub_DllSparringMenu_00000638(0, 0, 0);
        return 1;
    }
    return temp_r0;
}
