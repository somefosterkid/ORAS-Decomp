//! 0x0035873C sub_main_0035873C
#include "types.h"
#include "main/Unk_main_struct_003579B0.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_0014D580.h"
#include "main/sub_main_0011DA9C.h"
#include "main/sub_main_0011DA70.h"
#include "main/sub_main_00111B68.h"
#include "main/sub_main_00111AF4.h"

extern "C" void sub_main_0035873C(Unk_main_struct_003579B0 *self, s32 value) {
    if (sub_main_0016B670(self->m_74, value) != 0) {
        sub_main_0014D580(self->m_74, value);
    }
    sub_main_0011DA9C(self->m_74, value, 1);
    sub_main_0011DA70(self->m_74, value, 1);
    if (!(self->m_40 != 0)) {
        sub_main_00111B68(self->m_74, 0, 0.5f);
    }
    else {
        sub_main_00111B68(self->m_74, 0, 1.0f);
    }
    sub_main_00111AF4(self->m_74, value, 0.0f);
}
