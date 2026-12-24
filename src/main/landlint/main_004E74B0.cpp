//! 0x004E74B0 sub_main_004E74B0
#include "types.h"
#include "main/Unk_sub_main_004E74B0_Arg0.h"

extern "C" s32 sub_main_004E74B0(Unk_sub_main_004E74B0_Arg0 *arg0, const Unk_sub_main_004E74B0_Arg1 *arg1, u8 *arg2)
{
    Unk_sub_main_004E74B0_Group *group = &arg0->m_70;
    for (u32 i = 0; i < group->m_count; i++) {
        if (group->m_useShortId) {
            if (group->m_ids[i] == arg1->m_0) {
                if (arg2) {
                    *arg2 = group->m_22[i];
                }
                return 1;
            }
        } else {
            if (group->m_ids[i] == arg1->m_8) {
                if (arg2) {
                    *arg2 = group->m_22[i];
                }
                return 1;
            }
        }
    }
    return 0;
}
