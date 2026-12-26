//@flags: fpreg
//! 0x0014BA84 sub_main_0014BA84
#include "types.h"
#include "main/Unk_0014BA84.h"
extern "C" void sub_main_0014BA84(Unk_0014BA84 *self, Unk_0014BA84_Owner *owner) {
    if (*self->m_5c != 0) {
        self->m_47 = 0;
        if (self->m_45 != 0 && self->m_10 == 0) {
            self->m_47 = 1;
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
        Unk_0014BA84_Model *model = (*self->m_5c)->m_4;
        if (model->m_5 == 0) {
            sub_main_0014D650(model);
            model->m_10->vf13(model->m_b8);
        }
        self->m_10++;
    }
}
