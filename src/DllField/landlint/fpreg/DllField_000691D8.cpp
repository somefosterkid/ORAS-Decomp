//@flags: fpreg
//! DllField:0x000691D8 sub_DllField_000691D8
#include "types.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_Records_61D28.h"

extern "C" void sub_DllField_000691D8(Unk_DllField_List_000691D8 *list, u32 index)
{
    if (list->m_8 <= index) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    for (u32 i = index; i < list->m_8 - 1; i++) {
        list->m_4[i] = list->m_4[i + 1];
    }
    list->m_8 -= 1;
}
