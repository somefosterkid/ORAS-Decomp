//@flags: fpregO2
//! 0x003FF1A4 sub_main_003FF1A4
#include "types.h"
#include "main/g6t4887_objs.h"
#include "main/Unk_sub_main_003FE758_Arg0.h"
#include "main/sub_main_003FEB40.h"
#include "Unk_GroupLists_004416FC.h"
#include "Unk_main_003FBA14.h"

extern "C" void sub_main_003FF1A4(Unk_main_Maker_003FF1A4 *self, Unk_main_Item_003FF4D0 *item, s32 a) {
    if (self->m_34 == 0) {
        sub_00126174(0, 0, 0);
    }
    if (self->m_34 != item) {
        sub_00126174(0, 0, 0);
    }
    Unk_main_Item_003FF4D0 *made = sub_main_003FEB40(self, a, 0, 0);
    self->m_34 = made;
    Unk_sub_main_003FE758_Arg0 *to = made->m_90;
    Unk_sub_main_003FE758_Arg0 *from = item->m_90;
    to->m_44 = from->m_5c;
    to->m_48 = from->m_60;
    to->m_4c = from->m_64;
    to->m_50 = from->m_68;
    to->m_54 = from->m_6c;
    to->m_58 = from->m_70;
    item->m_8e = 1;
    sub_main_0050630C(item->m_4, 0xC);
}
