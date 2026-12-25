//! 0x0045BA20 sub_main_0045BA20
#include "types.h"
#include "main/Unk_main_0045B994.h"
#include "main/sub_main_001E8798.h"
#include "proto/sub_00126174.h"

extern "C" void sub_main_0045BA20(Unk_main_0045B994 *object, u32 index, const void *src) {
    if (index >= 2U) {
        sub_00126174(0, 0, 0);
    }
    sub_main_001E8798(src, object->m_04[(s16)index]);
    object->m_4BC[index] = 1;
}
