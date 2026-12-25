//! 0x0041052C sub_main_0041052C
#include "types.h"
#include "main/Unk_Pools_0041052C.h"
#include "main/sub_main_0040ADF8.h"
#include "main/sub_main_0040AE08.h"

extern "C" void sub_main_0041052C(Unk_Pools_0041052C *self) {
    s32 count = self->m_8;
    if (count > 0) {
        self->m_38 = sub_main_0040ADF8(count, 0);
        if (self->m_34 == 0) {
            self->m_3C = sub_main_0040ADF8(self->m_8, 0xFFFF);
            self->m_34 = (*self->m_0)->Alloc(self->m_38, 0x20);
        }
        sub_main_0040AE08(&self->m_40, self->m_34, self->m_38, self->m_8, 0);
    }
}
