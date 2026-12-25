//! DllField:0x00032BBC sub_DllField_00032BBC
#include "types.h"
#include "DllField/Unk_DllField_Batch_g6t4805.h"
#include "DllField/sub_DllField_000E5DC8.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/sub_DllField_00001D00.h"
extern "C" s32 sub_DllField_00032BBC(Unk_DllField_Event_00032BBC *self) {
    s32 value;
    s32 value2;
    s32 result;
    u8 value3;
    if (self->m_18 != 0) {
        if (self->m_18 != 1) {
            result = 0;
        } else {
            result = self->vf7();
            if (result == 2) {
                result = 1;
            } else if (result != 0) {
                result = 0x21;
            }
        }
        return result;
    }
    if ((self->m_20 != 8) && (self->m_20 != 9)) {
        value = 0;
        value3 = data_DllField_000F39AC[self->m_21 - 1][self->m_22 - 1];
        switch (value3) {
        default:
            break;
        case 1:
            value = 1;
            break;
        case 2:
            value = 5;
            break;
        case 3:
            value = 6;
            break;
        case 4:
            value2 = sub_DllField_00000C30(sub_DllField_000E5DC8(self->m_1c)->m_c);
            if (value2 == 0) {
                value = 7;
            } else if (value2 == 1) {
                value = 8;
            } else if (value2 == 2) {
                value = 9;
            } else if (value2 == 3) {
                value = 0xA;
            }
            break;
        case 5:
            value = 0xB;
            break;
        }
        sub_DllField_00001D00(0, value, self->m_40);
    }
    self->m_18 = self->m_18 + 1;
    return 0x21;
}
