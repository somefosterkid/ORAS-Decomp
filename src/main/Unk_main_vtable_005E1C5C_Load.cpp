//! 0x004A0A34 sub_main_004A0A34
#include "types.h"
#include "main/Unk_main_vtable_005E1C5C.h"
#include "Unk_main_vtable_005E1930.h"
#include "proto/sub_0011F074.h"

void sub_00300CDC(void* dst, const void* src, u32 n);   // memcpy
void sub_00126174(Unk_main_005E1C5C_Command *cmd);  // return-only (the linker leaves a NOP): check of the reserved entry

// fetches the part table once the manager exists (first call only)
static bool SetUp(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 registerNow) {
    if (data_0062F818 == 0) {
        return false;
    }
    if (self->m_20 == 0) {
        if (self->m_1c == 0) {
            if (registerNow != 0) {
                sub_main_0049EC38(self, a1->m_childHeap, a2->m_childHeap);
                self->m_18 = 1;
            } else {
                self->m_18 = 0;
                self->m_c = a1;
                self->m_10 = a2;
            }
        }
        self->m_8 = sub_main_00494F8C(data_0062F818, self->m_4, self->m_5);
        if (self->m_8 == 0) {
            sub_0011F074(0, 0, 0);
        }
        self->m_20 = 1;
    }
    return true;
}

// queues and runs the load of PARAM; returns 1 once every queued command finished
extern "C" s32 sub_main_004A0A34(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2,
                                 s32 registerNow, const Unk_main_DressUpParam *param) {
    if (!SetUp(self, a1, a2, registerNow)) {
        return 0;
    }
    if (self->m_1458 == 0) {
        sub_00300CDC(&self->m_1418, param, sizeof(self->m_1418));
        self->m_1458 = 1;
    }
    s32 result = 0;
    switch (self->m_1459) {
    case 0: {
        if (self->m_14 >= 0) {
            a1 = self->m_c;
            a2 = self->m_10;
        }
        Unk_main_005E1C5C_Command *cmd = sub_main_004A0EE0(self);
        if (cmd == 0) {
            sub_00126174(cmd);
        } else {
            cmd->m_0 = 1;
            cmd->m_c.load.m_0 = 0;
            cmd->m_c.load.m_4 = 0;
            cmd->m_4 = a1;
            cmd->m_8 = a2;
        }
        sub_main_004A34DC(self, a1, a2);
        self->m_1459 = 1;
    }
    // fall through
    case 1:
        sub_main_004A0DA8(self);
        if (self->m_1F5D == 0) {
            self->m_1459 = 2;
            result = 1;
        }
        break;
    case 2:
        result = 1;
        break;
    }
    return result;
}
