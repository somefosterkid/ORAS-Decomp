//! 0x0045B994 sub_main_0045B994
#include "types.h"
#include "main/Unk_main_0045B994.h"
#include "proto/sub_00126174.h"

extern "C" void *sub_main_0045B994(Unk_main_0045B994 *object, u32 index) {
    if (index >= 2U) {
        sub_00126174(0, 0, 0);
    }
    if (object->m_4BC[index] != 0) {
        return object->m_04[(s16)index];
    }
    return 0;
}
