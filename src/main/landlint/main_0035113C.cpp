//! 0x0035113C sub_main_0035113C
//@flags: O2
#include "types.h"
#include "main/sub_main_00350FC0.h"

extern "C" void sub_main_0035113C(Unk_main_Obj_0035113C *self, Unk_main_Event_0035113C *ev) {
    Unk_main_Item_0035113C *current;
    Unk_main_Sel_0035113C *sel;
    Unk_main_Item_0035113C *item;
    sel = self->m_c;
    current = sel->m_c;
    if ((sel->m_11 != 0) && (sel->m_14 == current) && (sel->m_18 == ev->m_c)) {
        s8 code = 3;
        sub_main_00350FC0(self, ev, code);
        ev->m_10 = code;
    } else {
        item = ev->m_8;
        if ((item != current) || (ev->m_c == item->m_2c)) {
            if ((item == current) && (item->m_30 != 0)) {
                if (item->m_31 != 1) {
                    s8 code = 6;
                    sub_main_00350FC0(self, ev, code);
                    ev->m_10 = code;
                    return;
                }
                s8 code = 5;
                sub_main_00350FC0(self, ev, code);
                ev->m_10 = code;
                return;
            }
            if (item != current) {
                if (item->m_32 != 0) {
                    s8 code = 8;
                    sub_main_00350FC0(self, ev, code);
                    ev->m_10 = code;
                    return;
                }
                  s8 code = 0;
                  sub_main_00350FC0(self, ev, code);
                  ev->m_10 = code;
                return;
            }
            return;
        }
          s8 code = 0;
          sub_main_00350FC0(self, ev, code);
          ev->m_10 = code;
    }
}
