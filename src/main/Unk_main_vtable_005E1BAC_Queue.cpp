//! 0x0049A1DC sub_main_0049A1DC
#include "types.h"
#include "Unk_main_vtable_005E1BAC.h"

// runs queued commands until one reports it is still busy (returns 0); twin of sub_main_004A0DA8
extern "C" void sub_main_0049A1DC(Unk_main_vtable_005E1BAC *self) {
    s32 done = 1;
    do {
        if (self->m_1DF1 <= 0) {
            return;
        }
        Unk_main_005E1C5C_Command *cmd = &self->m_12F0[self->m_1DF0];
        switch (cmd->m_0) {
        case 1:
            done = sub_main_0049D034(self);
            break;
        case 2:
            done = 1;
            break;
        case 3:
            done = sub_main_0049D4AC(self);
            break;
        case 4:
            done = sub_main_0049DA2C(self);
            break;
        case 5:
            done = sub_main_0049A658(self);
            break;
        case 6:
            done = sub_main_0049ADEC(self);
            break;
        }
        if (done == 0) {
            return;
        }
        self->m_1DF0 = (self->m_1DF0 + 1) % 32;
        self->m_1DF1--;
        if (self->m_1DF1 <= 0) {
            self->m_1DF0 = 0;
            self->m_1DF1 = 0;
        }
    } while (done != 0);
}
