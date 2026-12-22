//! 0x0045D908 sub_main_0045D908
#include "types.h"
#include "main/Unk_main_struct_0045D908.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"
extern "C" s32 sub_main_0045D948(s32, s32, s32);


extern "C" s32 sub_main_0045D908(Unk_main_struct_0045D908 *arg0, s32 arg1) {
    if (arg0->m_204 != 3) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    arg0->m_204 = 4U;
    return sub_main_0045D948(arg0->m_4, arg1, arg0->m_0);
}
