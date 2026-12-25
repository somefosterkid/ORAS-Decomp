//! 0x002BE84C sub_main_002BE84C
#include "types.h"
#include "main/g6t4591_objs.h"
#include "main/sub_main_002C25B4.h"
#include "main/sub_main_002C2640.h"

extern "C" void sub_main_002BE84C(Unk_main_002BE84C *object, s8 value) {
    u16 value2;
    s32 value3;
    u16 value4;
    u32 value5;
    u8 *lock = data_00695820;  // needed for the match
    object->m_3EF0 = value;
    sub_main_002C25B4(lock);
    if ((u32)value > 1U) {
        value3 = value - 2;
        switch (object->m_2ED1) {
        case 1: {
            value5 = object->m_2EC8 * value3;
            value2 = object->m_2EC8 + ((s32)(value5 + (value5 >> 0x1F)) >> 1);
            object->m_2ECA = value2;
        } break;
        case 2: {
            value4 = (object->m_2EC8 * value3) / 3;
            value2 = (value4 - (value4 >> 0x1F)) + object->m_2EC8;
            object->m_2ECA = value2;
        } break;
        }
    }
    sub_main_002C2640(lock);
}
