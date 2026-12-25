//! DllField:0x0008D960 sub_DllField_0008D960
#include "types.h"
#include "DllField/FieldRec4CList.h"

extern s32 data_DllField_000F283C[];

extern "C" FieldRec4C *sub_DllField_0008D960(FieldRec4CList *list, s32 id) {
    if (list->m_Num != 0) {
        for (u32 i = 0; i < list->m_Num; i++) {
            if (data_DllField_000F283C[i] == id) {
                return &list->m_Data[i];
            }
        }
    }
    return 0;
}
