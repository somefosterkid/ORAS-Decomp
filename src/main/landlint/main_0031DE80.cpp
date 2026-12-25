//@flags: O2
//! 0x0031DE80 sub_main_0031DE80
#include "types.h"
#include "main/Unk_main_g6t5032.h"
extern "C" void sub_main_0031DE80(Unk_U16Array_0031DE80 *object, u16 *ptr, s32 value) {
    s32 value2 = value;
    object->m_0 = ptr;
    object->m_4 = value2;
    s32 count;
    if (value2 != 0) {
        count = 0;
        do {
            value2 -= 1;
            u16 *ptr2 = object->m_0 + count;
            count += 1;
            *ptr2 = 0xFFFF;
        } while (value2 != 0);
    }
}
