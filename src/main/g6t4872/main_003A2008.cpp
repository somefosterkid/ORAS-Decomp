//! 0x003A2008 sub_main_003A2008
#include "types.h"
#include "main/Unk_main_003A035C_g6t4872.h"
#include "main/sub_main_00370F78.h"

extern "C" void sub_main_003A2008(Unk_main_003A2008_Owner *self, s32 value, u32 value2, s32 value3) {
    if ((value != 0) && (value != 2)) {
    } else {
        switch (value2) {
        default:
            break;
        case 0:
            sub_main_00370F78(self->m_38, value3, 1);
            break;
        case 1:
            sub_main_00370F78(self->m_38, value3, 2);
            break;
        case 5:
            sub_main_00370F78(self->m_38, value3, 5);
            break;
        case 6:
            sub_main_00370F78(self->m_38, value3, 6);
            break;
        case 7:
            sub_main_00370F78(self->m_38, value3, 7);
            break;
        case 8:
            sub_main_00370F78(self->m_38, value3, 8);
            break;
        case 9:
            sub_main_00370F78(self->m_38, value3, 9);
            break;
        case 10:
            sub_main_00370F78(self->m_38, value3, 0xA);
            break;
        case 11:
            sub_main_00370F78(self->m_38, value3, 0xB);
            break;
        }
    }
    self->m_40 = 0;
    self->m_44 = 0;
}
