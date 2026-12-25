//! 0x003A2008 sub_main_003A2008
#include "types.h"
#include "main/Unk_main_003A035C_g6t4872.h"
#include "main/sub_main_00370F78.h"

extern "C" void sub_main_003A2008(Unk_main_003A2008_Owner *self, s32 arg1, u32 arg2, s32 arg3) {
    if ((arg1 != 0) && (arg1 != 2)) {
    } else {
        switch (arg2) {
        default:
            break;
        case 0:
            sub_main_00370F78(self->m_38, arg3, 1);
            break;
        case 1:
            sub_main_00370F78(self->m_38, arg3, 2);
            break;
        case 5:
            sub_main_00370F78(self->m_38, arg3, 5);
            break;
        case 6:
            sub_main_00370F78(self->m_38, arg3, 6);
            break;
        case 7:
            sub_main_00370F78(self->m_38, arg3, 7);
            break;
        case 8:
            sub_main_00370F78(self->m_38, arg3, 8);
            break;
        case 9:
            sub_main_00370F78(self->m_38, arg3, 9);
            break;
        case 10:
            sub_main_00370F78(self->m_38, arg3, 0xA);
            break;
        case 11:
            sub_main_00370F78(self->m_38, arg3, 0xB);
            break;
        }
    }
    self->m_40 = 0;
    self->m_44 = 0;
}
