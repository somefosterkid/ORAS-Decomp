//! 0x0045F0E0 sub_main_0045F0E0
#include "types.h"
#include "Unk_main_vtable_005E097C.h"
#include "main/sub_main_0045F0E8.h"

/* Warning: missing "bx $lr" in last block of sub_main_0045F0E0 (initial). */

extern "C" u8 sub_main_0045F0E0(Unk_main_vtable_005E097C *object, s32 index) {
    return sub_main_0045F0E8(object->m_8flags, index);
}
