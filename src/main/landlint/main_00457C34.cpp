//! 0x00457C34 sub_main_00457C34
#include "types.h"
#include "main/Unk_main_00457C34.h"
#include "proto/sub_main_0038C980.h"
#include "proto/sub_main_003917D0.h"
extern "C" void sub_main_00457C34(Unk_main_Self_00457C34 *self, void *sys, s32 value, s32 value2) {
    Unk_main_Owner_00457C34 *owner = self->m_8c;
    if ((owner != 0) && (owner->m_18 == 6)) {
        switch (self->m_2) {
        case 1: {
            Unk_main_Model_00457C34 *model = self->m_10;
            if (value != 0) {
                model->vf13(sys, 0, value2);
            }
            model->vf11(sys);
            return;
        }
        case 0: {
            Unk_main_Model_00457C34 *model = self->m_10;
            if (value != 0) {
                sub_main_0038C980(sys, model, 0, value2);
            }
            sub_main_003917D0(sys, model);
            return;
        }
        }
    }
}
