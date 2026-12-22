//! 0x0033D460 sub_main_0033D460
#include "types.h"
#include "proto/sub_main_00139DA4.h"
#include "proto/sub_main_00361E68.h"
#include "main/Unk_sub_main_0033D460_temp_r0_0.h"
#include "main/Unk_sub_main_0033D460_temp_r0.h"
#include "main/Unk_sub_main_0033D460_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00361E20(...);
extern "C" s32 sub_main_003622A0(...);
extern "C" s32 sub_main_0036251C(...);
extern "C" s32 sub_main_003625E0(...);
extern "C" s32 sub_main_003627CC(...);







extern "C" void sub_main_0033D460(Unk_sub_main_0033D460_Arg0 *arg0) {
    Unk_sub_main_0033D460_temp_r0 *temp_r0;

    if (arg0->m_7c != 0) {
        sub_main_00139DA4(arg0->m_7c);
        arg0->m_7c = 0;
    }
    if (arg0->m_5c != 0) {
        sub_main_00361E68(arg0->m_5c);
        sub_main_003627CC(arg0->m_5c);
        if (arg0->m_67 != 0) {
            sub_main_0036251C(arg0->m_5c);
            arg0->m_67 = 0U;
        }
        if (arg0->m_66 != 0) {
            sub_main_003622A0(arg0->m_5c);
            sub_main_00361E20(arg0->m_5c);
            arg0->m_66 = 0U;
        }
        if (arg0->m_65 != 0) {
            sub_main_003625E0(arg0->m_5c);
            arg0->m_65 = 0U;
        }
        temp_r0 = arg0->m_5c;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
            arg0->m_5c = 0;
        }
    }
}
