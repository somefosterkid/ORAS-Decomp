//! 0x004E3FCC sub_main_004E3FCC
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/Unk_main_MoveModel_004E3FCC.h"
#include "main/sub_main_0019C768.h"
#include "main/sub_main_004E436C.h"
#include "main/sub_main_004E43CC.h"

extern "C" s32 sub_main_004E3FCC(Unk_MoveModel_004E3FCC *self) {
    if ((sub_main_004E436C(self->ptr_89c->m_8, self->key_0c) == 0)) {
        if ((sub_main_004E43CC(self->ptr_89c->m_8, 1, self->key_0c) != 0) && nw::ut::CheckFlag<u32>(self->flags_04.bits, 1U)
            && (!nw::ut::CheckFlag<u32>(self->flags_08.bits, 0x10U)) && (sub_main_0019C768(&self->m_8fc) != 0)) {
            return 1;
        }
    }
    return 0;
}
