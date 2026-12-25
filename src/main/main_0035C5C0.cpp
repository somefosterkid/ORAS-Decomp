//@flags: fpreg
//! 0x0035C5C0 sub_main_0035C5C0
#include "types.h"
#include "Unk_main_vtable_005DD418.h"
#include "main/sub_main_004C8E40.h"
#include "main/Unk_main_PlayData.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_0011DA9C.h"
#include "main/sub_main_00111B68.h"
#include "main/sub_main_00111AF4.h"
#include "main/sub_main_0011DA70.h"

extern "C" void sub_main_0035C5C0(Unk_main_vtable_005DD418 *self) {
    f32 frames = sub_main_004C8E40(self->m_4, 0);
    u32 step = sub_main_0048AF80(8);
    if (!(sub_main_0016B670(self->m_4, 0) != 0)) {
        sub_main_0011DA9C(self->m_4, 0, 1);
    }
    if (self->m_setUp.m_50 == 0) {
        sub_main_00111B68(self->m_4, 0, 0.5f);
    } else {
        sub_main_00111B68(self->m_4, 0, 1.0f);
    }
    sub_main_00111AF4(self->m_4, 0, frames * 0.125f * (f32)step);
    sub_main_0011DA70(self->m_4, 0, 1);
}
