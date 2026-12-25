//! 0x00411318 sub_main_00411318
#include "types.h"
#include "Unk_Result.h"
#include "main/Unk_Static_0062AC64.h"
#include "main/sub_main_001F49C8.h"
#include "main/sub_main_00411318.h"

extern "C" s8 sub_main_00411318(Unk_main_vtable_005DF7D0 *self) {
    if (self->m_8 != 0) {
        return 0;
    }
    Unk_Result r;
    r.m_value = sub_main_001F49C8(data_0062AC64.m_4, 0xF0000001);
    self->m_8 = !r.IsFailure();
    if (!self->m_8) {
        Unk_PanicIfFailed(r, UNK_CURRENT_PC());
    }
    return self->m_8;
}
