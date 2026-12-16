//! DllStartMenu:0x00001918 sub_DllStartMenu_00001918
#include "types.h"
#include "DllStartMenu/Unk_sub_DllStartMenu_00001918_temp_r0_0.h"
#include "DllStartMenu/Unk_sub_DllStartMenu_00001918_temp_r0.h"
#include "DllStartMenu/Unk_sub_DllStartMenu_00001918_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllStartMenu_00000420(...);
extern "C" s32 sub_DllStartMenu_00000428(...);


extern "C" s32 sub_DllStartMenu_00001918(Unk_sub_DllStartMenu_00001918_Arg0 *arg0) {
    Unk_sub_DllStartMenu_00001918_temp_r0 *temp_r0;

    temp_r0 = arg0->m_24;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_18(temp_r0);
        arg0->m_24 = 0;
    }
    sub_DllStartMenu_00000420(arg0->m_20);
    sub_DllStartMenu_00000428(0x80002);
    return 1;
}
