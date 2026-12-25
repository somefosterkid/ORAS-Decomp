//@flags: fpreg
//! DllSangoZukan:0x0001E208 sub_DllSangoZukan_0001E208
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"

extern "C" u8 sub_DllSangoZukan_00000648(void);

extern const s8 data_DllSangoZukan_0002FDF4[][7];

static inline void Set_0001E208(Unk_DllSangoZukan_vtable_00030C80 *arg0, int i) {
    arg0->m_5f4 = data_DllSangoZukan_0002FDF4[(s8) i][0];
    arg0->m_5f8 = data_DllSangoZukan_0002FDF4[(s8) i][1];
    arg0->m_5fc = data_DllSangoZukan_0002FDF4[(s8) i][2];
    arg0->m_600 = data_DllSangoZukan_0002FDF4[(s8) i][3];
    arg0->m_604 = data_DllSangoZukan_0002FDF4[(s8) i][4];
    arg0->m_608 = data_DllSangoZukan_0002FDF4[(s8) i][5];
    arg0->m_60c = data_DllSangoZukan_0002FDF4[(s8) i][6];
}
extern "C" void sub_DllSangoZukan_0001E208(Unk_DllSangoZukan_vtable_00030C80 *arg0) {
    int var_r0;
    u32 temp_r1;

    temp_r1 = sub_DllSangoZukan_00000648() - 2;
    var_r0 = 0;
    switch (temp_r1) {
    default:
        break;
    case 0:
        var_r0 = 1;
        break;
    case 1:
        var_r0 = 2;
        break;
    case 2:
        var_r0 = 3;
        break;
    case 3:
        var_r0 = 4;
        break;
    case 5:
        var_r0 = 5;
        break;
    case 6:
        var_r0 = 6;
        break;
    }
    Set_0001E208(arg0, var_r0);
}

