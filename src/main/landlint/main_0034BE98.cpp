//! 0x0034BE98 sub_main_0034BE98
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0034CA84.h"
#include "main/Unk_sub_main_0034CA84_temp_r0.h"
#include "main/Unk_sub_main_0034CA84_temp_r0_0.h"
#include "main/sub_main_004C8FC4.h"
#include "main/sub_main_0016B670.h"
#include "proto/sub_main_0012FAD8.h"

extern "C" s32 sub_main_0034BE98(Unk_sub_main_0034CA84_Arg0 *self) {
    Unk_sub_main_0034CA84_temp_r0 *callback;
    Unk_sub_main_0034CA84_temp_r0 *callback2;
    s32 target;
    u8 step;
    step = self->m_47;
    switch (step) {
    default:
        sub_00126174(0, 0, 0);
        break;
    case 0:
        break;
    case 1:
        step = 2;
        self->m_47 = 2U;
    case 2:
        sub_main_0034CA84(self);
        if (!(self->m_46 != 0)) {
            callback = self->m_30;
            self->m_48 = 1;
            if (callback != 0) {
                callback->m_0->m_0(callback, self->m_4);
            }
        }
        self->m_47 = 3U;
    case 3: {
        s32 end = self->m_14;
        target = self->m_20;
        if (target != end) {
            if (sub_main_004C8FC4(self->m_8, target) != 0 &&
                sub_main_0016B670(self->m_8, self->m_20) != 0 &&
                sub_main_0012FAD8(self->m_8, self->m_20) == 0) {
                break;
            }
        }
        if (!(self->m_46 != 1)) {
            callback2 = self->m_30;
            self->m_48 = 1;
            if (callback2 != 0) {
                callback2->m_0->m_0(callback2, self->m_4);
            }
        }
        self->m_47 = 0U;
        return 1;
    }
    }
    return 0;
}
