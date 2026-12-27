//@flags: fpreg
//! 0x0014BBA0 sub_main_0014BBA0
#include "types.h"
#include "main/Unk_0014BA84.h"
extern "C" void sub_main_0014BBA0(Unk_0014BA84 *self, Unk_0014BA84_Owner *owner) {
    if (!(self->m_10 < self->m_c)) {
    switch (self->m_48) {
    case 1:
        if (self->m_0 == 3) {
            bool done;
            if (self->m_44 != 0) {
                s32 ready = sub_main_0014293C(self->m_44);
                done = 0;
                if (ready != 0) {
                    Hand(owner, self->m_4c, self->m_50, 0, 1, done);
                    self->m_66 = 1;
                } else {
                    Hand(owner, self->m_4c, 0, 0, 1, done);
                    self->m_66 = 0;
                }
            } else {
                done = 0;
                Hand(owner, 0, 0, self->m_4c, 1, done);
            }
        }
        self->m_48 = 2;
        break;
    case 3:
        self->m_48 = 0;
        break;
    }
}
}
