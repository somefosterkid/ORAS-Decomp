//@flags: fpreg
//! DllField:0x00009BF4 sub_DllField_00009BF4
#include "types.h"
#include "DllField/Unk_DllField_struct_000099D8.h"
#include "proto/sub_DllField_00000228.h"
#include "DllField/sub_DllField_00000498.h"
#include "DllField/sub_DllField_00092EA8.h"
static __forceinline void Clamp(u16 &v, s32 lo, s32 hi)
{
    if (v > hi) {
        v = hi;
    } else if (v < lo) {
        v = lo;
    }
}
extern "C" s8 sub_DllField_00009BF4(Unk_DllField_struct_000099D8 *object) {
        s32 value;
    void *ptr;
    void *ptr2;
    u16 value2;
    u8 value3;
    if ((object->m_1e != 0) && (object->m_1f == 0)) {
        if ((u32) object->m_1a < 0xAU) {
            value3 = object->m_1a + 1;
            object->m_1a = value3;
            if (value3 == 0xA) {
                ptr = sub_DllField_00000228(object->m_08);
                if (object->m_20 != 0) {
                    value = 0x3B1;
                } else {
                    value = 0x3A0;
                }
                sub_DllField_00000498(ptr, object->m_10, value, 1);
            }
            return 1;
        }
        if (object->m_1d != 0) {
            if ((u32) object->m_18 > 0xAU) {
                value2 = object->m_18 - 0x14;
                object->m_18 = value2;
                if (value2 == 0) {
                    ptr2 = sub_DllField_00000228(object->m_08);
                    sub_DllField_00000498(ptr2, object->m_10, 0x3A0, 0);
                    sub_DllField_00000498(ptr2, object->m_10, 0x3B1, 0);
                }
            } else {
                if (object->m_1c != 0) {
                    object->m_1c = (object->m_1c - 1);
                } else {
                    sub_DllField_00092EA8(object);
                }
            }
        } else if ((u32) object->m_18 < 0x64U) {
            object->m_18 = object->m_18 + 0xA;
        } else {
            if (object->m_1b != 0) {
                object->m_1b = (object->m_1b - 1);
            } else {
                object->m_1d = 1U;
            }
        }
        Clamp(object->m_18, 0, 0x64);
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return (s8) object->m_1e;
    }
    return (s8) object->m_1e;
}
