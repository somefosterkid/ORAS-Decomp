//! 0x0035B784 sub_main_0035B784
#include "types.h"
#include "main/Unk_sub_main_00358B2C.h"
#include "main/sub_main_0035A444.h"
#include "proto/sub_main_0044FC88.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_0011DA9C.h"
#include "main/sub_main_0011DA70.h"
#include "main/sub_main_00111AF4.h"

static __forceinline s32 PlayRow(Unk_sub_main_00358B2C *self, s32 se, s32 pane) {
    if (se != -1) {
        sub_main_0044FC88(se, 0, -1, 0);
    }
    if ((self->m_b8 != 1) && (pane != -1)) {
        if (sub_main_0016B670(self->m_4, pane) == 0) {
            sub_main_0011DA9C(self->m_4, pane, 1);
        }
        sub_main_0011DA70(self->m_4, pane, 1);
        sub_main_00111AF4(self->m_4, pane, 0.0f);
        return 1;
    }
    return 0;
}

extern "C" s32 sub_main_0035B784(Unk_sub_main_00358B2C *self) {
    s32 result = self->m_10;
    if (result == 0) {
        return result;
    }
    s32 row = sub_main_0035A444(self, self->m_18);
    s32 se = self->m_7c[row];
    s32 pane = self->m_8[row].m_18;
    return PlayRow(self, se, pane);
}
