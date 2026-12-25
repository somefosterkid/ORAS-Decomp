//! 0x004B28F0 sub_main_004B28F0
#include "types.h"
#include "main/sub_main_002D32E0.h"

extern "C" const u8 *sub_main_004B28F0(const Unk_sub_main_004B28F0 *object) {
    Unk_sub_main_002D32E0_Str str;
    if (object->m_4 != 0) {
        if ((object->m_0->m_44 == 0) && (sub_main_002D32E0(&str, object->m_0) != 0)) {
            return str.m_0;
        }
    }
    return 0;
}
