//@flags: O2
//! 0x002B66B4 sub_main_002B66B4
#include "types.h"
#include "main/Unk_main_struct_002B66B4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

//! 0x002B66B4 sub_main_002B66B4
extern "C" Unk_main_struct_002B66B4 * sub_main_002B66B4(Unk_main_struct_002B66B4 *object) {
    object->m_0 = 0;
    u8 *ptr;

    ptr = (u8 *)(&object->m_4);
    object->m_0 = 0;
    object->m_4 = ptr;
    s32 *at_3 = (s32 *)(&object->m_c); *at_3 = 0;
    object->m_8 = ptr;
    object->m_10 = 0;
    object->m_14 = 0;
    object->m_18 = 0;
    return object;
}
