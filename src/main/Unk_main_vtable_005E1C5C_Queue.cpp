//! 0x004A0DA8 sub_main_004A0DA8
//! 0x004A0EE0 sub_main_004A0EE0
#include "types.h"
#include "main/Unk_main_vtable_005E1C5C.h"
#include "proto/sub_0014EA9C.h"

// runs queued commands until one reports it is still busy (returns 0)
extern "C" void sub_main_004A0DA8(Unk_main_vtable_005E1C5C *self) {
    s32 done = 1;
    do {
        if (self->m_1F5D <= 0) {
            return;
        }
        Unk_main_005E1C5C_Command *cmd = &self->m_145C[self->m_1F5C];
        switch (cmd->m_0) {
        case 1:
            done = sub_main_004A3F14(self, cmd);
            break;
        case 2:
            done = 1;
            break;
        case 3:
            done = sub_main_004A4560(self, cmd);
            break;
        case 4:
            done = sub_main_004A4AE0(self, cmd);
            break;
        case 5:
            done = sub_main_004A4188(self, cmd);
            break;
        case 6:
            done = sub_main_004A123C(self, cmd);
            break;
        case 7:
            done = sub_main_004A1B80(self, cmd);
            break;
        }
        if (done == 0) {
            return;
        }
        self->m_1F5C = (self->m_1F5C + 1) % 32;
        self->m_1F5D--;
        if (self->m_1F5D <= 0) {
            self->m_1F5C = 0;
            self->m_1F5D = 0;
        }
    } while (done != 0);
}

// reserves the next free command entry of the ring (0 when all 32 are queued)
extern "C" Unk_main_005E1C5C_Command *sub_main_004A0EE0(Unk_main_vtable_005E1C5C *self) {
    if (self->m_1F5D < 32) {
        Unk_main_005E1C5C_Command *cmd = &self->m_145C[(self->m_1F5C + self->m_1F5D) % 32];
        self->m_1F5D++;
        return cmd;
    }
    sub_0014EA9C(0, 0, 0);  // return-only in the release build (the linker leaves mov r0, r0)
    return 0;
}

