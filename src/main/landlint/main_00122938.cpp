//! 0x00122938 sub_main_00122938
#include "types.h"
#include "main/Unk_sub_main_00122938_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0012ABCC(...);
extern "C" s32 sub_main_0012FA94(...);


extern "C" void sub_main_00122938(Unk_sub_main_00122938_Arg0 *arg0) {
    if ((arg0->m_1C != 0) && (arg0->m_4 != -1)) {
        sub_main_0012ABCC(arg0->m_1C, arg0->m_10, 1, sub_main_0012FA94(arg0->m_10, 1), 0, 0xFFFF);
    }
}
