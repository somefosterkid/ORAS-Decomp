//! 0x0045BB5C sub_main_0045BB5C
#include "types.h"
#include "Unk_main_vtable_005E075C.h"
#include "main/sub_main_003016E0.h"
extern "C" void sub_main_0045BB5C(Unk_main_vtable_005E075C *object)
{
    u32 value;
    u32 index;
    u32 value2;
    value = object->vf4();
    sub_main_003016E0(&object->unk_4,value);
    object->m_4c0 = 0;
    object->m_4c4 = 0;
    object->m_4c8 = 0;
    object->m_4cc = 0;
    object->m_4d0 = 0;
    int k = 0;
    u32 i = 0;
    do {
        u32 *p = &object->m_4D4[k].m_0;
        k++;
        i += 2;
        u32 *q = &object->m_4D4[k].m_0;
        k++;
        *p = 0;
        *q = 0;
    } while ((s32)i < 14);
    index = 0;
    value2 = 10;
    do {
        value2 = value2 + -1;
        object->m_54C[index].m_0 = 0;
        object->m_54C[index].m_4 = 0;
        index = index + 1;
    } while (value2 != 0);
    return;
}
