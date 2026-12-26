//@flags: O2
//! 0x002B7550 sub_main_002B7550
#include "types.h"
#include "main/Unk_main_struct_002B7550.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" Unk_main_struct_002B7550 * sub_main_002B7550(Unk_main_struct_002B7550 *object) {
    u8 *ptr;

    object->m_0 = 0;
    ptr = (u8 *)(&object->m_4);
    object->m_4 = ptr;
    s32 *at_2 = (s32 *)(&object->m_c); *at_2 = 0;
    object->m_8 = ptr;
    object->m_10 = 0;
    object->m_14 = 0;
    return object;
}
