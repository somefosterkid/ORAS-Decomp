//! DllField:0x00036770 sub_DllField_00036770
#include "types.h"
#include "DllField/Unk_DllField_Batch_g6t4805.h"
extern "C" Unk_DllField_Entry_00036770 *sub_DllField_00036770(Unk_DllField_List_00036770 *list, s32 a, s32 b)
{
    for (u32 i = 0; i < list->m_b8; i++) {
        if (list->m_b4[i].m_8 == a && list->m_b4[i].m_c == b)
            return &list->m_b4[i];
    }
    return 0;
}
