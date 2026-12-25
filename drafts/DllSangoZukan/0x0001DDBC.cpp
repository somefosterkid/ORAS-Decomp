//! DllSangoZukan:0x0001DDBC sub_DllSangoZukan_0001DDBC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Flow140FC.h"

extern "C" void sub_DllSangoZukan_00000408(void *lyt, Unk_DllSangoZukan_LytSet140FC *set, s32 anim, s32 speed, s32 on);
extern "C" s32 sub_DllSangoZukan_000140FC(Unk_DllSangoZukan_Flow140FC *self, s32 *step);
extern "C" void sub_DllSangoZukan_000214E4(Unk_DllSangoZukan_Flow140FC *self);

extern "C" void sub_DllSangoZukan_0001DDBC(Unk_DllSangoZukan_Flow140FC *self) {
    if (self->m_668 != 0) {
        return;
    }
    if (self->m_18->m_4C != 1) {
        sub_DllSangoZukan_000214E4(self);
        return;
    }
    if (self->m_18->m_55 != 0) {
        switch (self->m_660.m_0) {
        case 0:
            break;
        case 1:
            self->m_660 = Unk_DllSangoZukan_State140FC(7);
            break;
        case 7:
            if ((self->m_18->m_C04 & 0x10) && sub_DllSangoZukan_000140FC(self, &self->m_660.m_4)) {
                self->m_660 = Unk_DllSangoZukan_State140FC(9);
            }
            break;
        }
    } else if (self->m_18->m_54 != 0) {
        switch (self->m_660.m_0) {
        case 0:
            break;
        case 1:
            self->m_660 = Unk_DllSangoZukan_State140FC(2);
            break;
        case 2:
            if ((self->m_18->m_C04 & 2) == 0) {
                break;
            }
            {
                Unk_DllSangoZukan_Work140FC *work = self->m_18;
                Unk_DllSangoZukan_Input140FC *input = work->m_34;
                Unk_DllSangoZukan_Lyt140FC *lyt = work->m_1C;
                s32 speed = input->m_D4;
                sub_DllSangoZukan_00000408(lyt->m_54, self->m_38, 0x51, speed, 0);
            }
            {
                Unk_DllSangoZukan_Work140FC *work = self->m_18;
                Unk_DllSangoZukan_Input140FC *input = work->m_34;
                Unk_DllSangoZukan_Lyt140FC *lyt = work->m_1C;
                s32 speed = input->m_D4;
                sub_DllSangoZukan_00000408(lyt->m_54, self->m_38, 0x55, speed, 0x55);
            }
            self->m_660 = Unk_DllSangoZukan_State140FC(3);
            // fall through
        case 3:
            if (self->m_18->m_C04 & 1) {
                self->m_660 = Unk_DllSangoZukan_State140FC(9);
            }
            break;
        }
    } else {
        switch (self->m_660.m_0) {
        case 0:
            break;
        case 1:
            self->m_660 = Unk_DllSangoZukan_State140FC(3);
            break;
        case 3:
            if ((self->m_18->m_C04 & 1) == 0) {
                break;
            }
            self->m_660 = Unk_DllSangoZukan_State140FC(7);
            // fall through
        case 7:
            if ((self->m_18->m_C04 & 0x10) && sub_DllSangoZukan_000140FC(self, &self->m_660.m_4)) {
                self->m_660 = Unk_DllSangoZukan_State140FC(9);
            }
            break;
        }
    }
}
