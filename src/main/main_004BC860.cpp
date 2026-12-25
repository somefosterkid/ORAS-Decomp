//@flags: fpicO2
//! 0x004BC860 sub_main_004BC860
#include "types.h"
#include "main/Unk_004B9A84.h"
#include "main/sub_main_001F98B4.h"

extern "C" void sub_main_004BC860(Unk_004BC860 *self, Unk_001F98B4_Dest *dest) {
    Unk_004BC860_Item *item;

    sub_main_001F98B4(dest, self->m_8, self->m_c * 4);
    if ((item = self->m_10) != item + self->m_14) {
        sub_main_001F98B4(dest, item->m_2c, item->m_30 * 4);
    }
    sub_main_001F98B4(dest, self->m_18, self->m_1c * 4);
}
