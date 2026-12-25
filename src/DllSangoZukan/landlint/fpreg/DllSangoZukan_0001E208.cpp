//@flags: fpreg
//! DllSangoZukan:0x0001E208 sub_DllSangoZukan_0001E208
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"

extern "C" u8 sub_DllSangoZukan_00000648(void);

extern const s8 data_DllSangoZukan_0002FDF4[][7];

static inline void Set_0001E208(Unk_DllSangoZukan_vtable_00030C80 *object, int i) {
    object->m_5f4 = data_DllSangoZukan_0002FDF4[(s8) i][0];
    object->m_5f8 = data_DllSangoZukan_0002FDF4[(s8) i][1];
    object->m_5fc = data_DllSangoZukan_0002FDF4[(s8) i][2];
    object->m_600 = data_DllSangoZukan_0002FDF4[(s8) i][3];
    object->m_604 = data_DllSangoZukan_0002FDF4[(s8) i][4];
    object->m_608 = data_DllSangoZukan_0002FDF4[(s8) i][5];
    object->m_60c = data_DllSangoZukan_0002FDF4[(s8) i][6];
}
extern "C" void sub_DllSangoZukan_0001E208(Unk_DllSangoZukan_vtable_00030C80 *object) {
    int value;
    u32 value2;

    value2 = sub_DllSangoZukan_00000648() - 2;
    value = 0;
    switch (value2) {
    default:
        break;
    case 0:
        value = 1;
        break;
    case 1:
        value = 2;
        break;
    case 2:
        value = 3;
        break;
    case 3:
        value = 4;
        break;
    case 5:
        value = 5;
        break;
    case 6:
        value = 6;
        break;
    }
    Set_0001E208(object, value);
}

