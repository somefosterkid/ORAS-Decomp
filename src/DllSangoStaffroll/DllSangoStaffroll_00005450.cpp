//! DllSangoStaffroll:0x00005450 sub_DllSangoStaffroll_00005450
//@flags: fpreg
#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_struct_00005450.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_struct_00005450_2C.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_struct_00005450_34.h"

extern "C" void sub_DllSangoStaffroll_00005450(Unk_DllSangoStaffroll_struct_00005450 *object) {
    Unk_DllSangoStaffroll_struct_00005450 *object2 = object;  // needed for the match
    s32 value;
    s32 value2;
    s32 value3;
    s32 count;
    s32 value4;
    u8 value5;
    u8 value6;
    Unk_DllSangoStaffroll_struct_00005450_2C *object3;
    Unk_DllSangoStaffroll_struct_00005450_2C *object4;

    value = object->m_3c;
    value2 = value;
    switch (value2) {
    case 1:
        count = object2->m_40 + 1;
        object2->m_40 = count;
        if (3 <= count) {
            object2->m_40 = 0;
            value5 = 0xFF;
            object2->m_3c = 2;
            if (object2->m_45 != 0) {
                object2->m_3c = 3;
            }
        } else {
            value5 = (u8) (u32) ((f32) count * 0.33333334f * 255.0f);
        }
        object2->m_34->m_b4 = value5;
        return;
    case 3:
        value4 = object->m_40 + 1;
        {
            s32 *at_5 = &object->m_40;
            *at_5 = value4;
        }
        if (value4 >= 0x96) {
            {
                Unk_DllSangoStaffroll_struct_00005450_2C **g_2c = &object->m_2c;  // needed for the match
                object4 = (*g_2c);
                {
                    u8 *g_b7 = &object4->m_b7;  // needed for the match
                    object4->m_b7 = (u8) (((*g_b7) & 0xFE) | 1);
                    Unk_DllSangoStaffroll_struct_00005450 *object5 = object2;  // needed for the match
                    object5->m_34->m_b4 = 0xFFU;
                    {
                        s32 *ptr = &object2->m_40;  // needed for the match
                        (*ptr) = 0;
                        {
                            s32 *at_9 = &object2->m_3c;
                            *at_9 = 4;
                        }
                        object2->m_45 = 0U;
                        return;
                    }
                }
            }
        }
        break;
    case 4:
        value3 = object->m_40 + 1;
        object->m_40 = value3;
        if (value3 >= 0x14) {
            {  // needed for the match
                s32 *at_9 = &object->m_40;
                *at_9 = 0;
            }
            object->m_3c = 0;
            object3 = object->m_2c;
            value6 = 0;
            {  // needed for the match
                u8 *g_b7 = &object3->m_b7;  // needed for the match
                object3->m_b7 = (u8) ((*g_b7) & 0xFE);
            }
        } else {
            value6 = (u8) (u32) ((1.0f - (((f32) value3 * 0.05f))) * 255.0f);
        }
        object->m_34->m_b4 = value6;
        return;
    }
}
