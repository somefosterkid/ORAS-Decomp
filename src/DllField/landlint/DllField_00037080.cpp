//! DllField:0x00037080 sub_DllField_00037080
#include "types.h"
#include "DllField/Unk_DllField_Batch_g6t4805.h"
extern "C" Unk_DllField_Entry_00036770 *sub_DllField_00037080(Unk_DllField_List_00036770 *list, s32 a, s32 b, s32 c)
{
    for (u32 i = 0; list->m_b8 > i; i++) {
        if ((list->m_b4[i].m_8 == a) && (list->m_b4[i].m_c == b) && ((list->m_b4[i].m_172 != 0) || (list->m_b4[i].m_170 == c))) {
            return &list->m_b4[i];
        }
    }
    return 0;
}
