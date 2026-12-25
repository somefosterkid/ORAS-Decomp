//! 0x0035113C sub_main_0035113C
//@flags: O2
#include "types.h"
#include "main/sub_main_00350FC0.h"

extern "C" void sub_main_0035113C(Unk_main_Obj_0035113C *self, Unk_main_Event_0035113C *ev) {
    if ((self->m_c->m_11 != 0) && (self->m_c->m_14 == self->m_c->m_c) && (self->m_c->m_18 == ev->m_c)) {
        s8 code = 3;
        sub_main_00350FC0(self, ev, code);
        ev->m_10 = code;
    } else {
        if ((ev->m_8 != self->m_c->m_c) || (ev->m_c == ev->m_8->m_2c)) {
            if ((ev->m_8 == self->m_c->m_c) && (ev->m_8->m_30 != 0)) {
                if (ev->m_8->m_31 != 1) {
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
            if (ev->m_8 != self->m_c->m_c) {
                if (ev->m_8->m_32 != 0) {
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
