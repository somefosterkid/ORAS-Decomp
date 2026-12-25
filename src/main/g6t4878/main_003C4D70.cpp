//! 0x003C4D70 sub_main_003C4D70
#include "types.h"
#include "DllField/Unk_DllField_this_0008AE0C.h"
#include "main/Unk_main_JointSet_003ADA70.h"
#include "main/Unk_sub_main_0031F574.h"

extern "C" Unk_DllField_JointNode *sub_main_003C4D70(Unk_DllField_JointSet *set, const char *name)
{
    if (set->m_10 != 0) {
        s32 i = 0;
        while (i < set->m_20) {
            Unk_main_Joint_003ADA70 *joint = set->m_10[i]->m_c;
            if (joint != 0 && sub_main_003024B4(name, joint->m_c0) == 0) {
                return set->m_10[i];
            }
            i++;
        }
    }
    return 0;
}
