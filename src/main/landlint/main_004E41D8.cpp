//! 0x004E41D8 sub_main_004E41D8
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/Unk_main_MoveModel_004E3FCC.h"
#include "main/sub_main_0019C768.h"
extern "C" bool sub_main_004E41D8(Unk_MoveModel_004E3FCC *self) {
    bool off = !nw::ut::CheckFlag<u32>(self->flags_04.bits, 1U);
    if (off || nw::ut::CheckFlag<u32>(self->flags_08.bits, 0x10U)) {
        return false;
    }
    return sub_main_0019C768(&self->m_8fc) != 0;
}
