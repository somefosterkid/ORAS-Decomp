//! 0x003F1B08 sub_main_003F1B08
#include "types.h"
#include "main/Unk_sub_main_003F1B08_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0019C2D8(...);
extern "C" s32 sub_main_0019C330(...);
extern "C" s32 sub_main_003EFA7C(...);
extern "C" s32 sub_main_003F413C(...);




extern "C" void sub_main_003F1B08(Unk_sub_main_003F1B08_Arg0 *arg0, s32 arg1) {
    sub_main_0019C330(arg1, &arg0->m_E8);
    if (sub_main_003EFA7C(&arg0->m_E8) != 0) {
        arg0->m_8 = (s32) (arg0->m_8 | 0x04000000);
    }
    if (sub_main_0019C2D8(arg1, &arg0->m_114) != 0) {
        sub_main_003F413C(arg0, arg1);
        return;
    }
    arg0->m_8 = (s32) (arg0->m_8 | 0x04000000);
}
