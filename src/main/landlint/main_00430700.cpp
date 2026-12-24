//! 0x00430700 sub_main_00430700
#include "types.h"
#include "main/Unk_main_struct_00430700.h"

extern "C" bool sub_main_00430700(const Unk_main_struct_00430700 *list, const Unk_main_struct_00430700_Id *id, u32 mask, s32 skip)
{
    if (id->m_0 != 0 && list->m_24 != 0) {
            const u32 n = list->m_24;
            for (u32 i = 0; i < n; i++) {
            if (id->m_0 == list->m_28[i].m_0) {
                return mask == 0 || (list->m_668[i] & mask) != 0;
            }
        }
    }
    if (!skip && id->m_8 != 0) {
        for (u32 i = 0; i < list->m_24; i++) {
            if (list->m_28[i].m_8 == id->m_8) {
                return mask == 0 || (list->m_668[i] & mask) != 0;
            }
        }
    }
    return false;
}
