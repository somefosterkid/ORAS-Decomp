//! 0x004E3EFC sub_main_004E3EFC
#include "types.h"
#include "main/Unk_main_struct_004E3EFC.h"
#include "nw_ut_Flag_g6t897.h"
extern "C" s32 sub_main_0019C768(u8* p);
extern "C" bool sub_main_004E3EFC(Unk_main_struct_004E3EFC *self) {
    bool off = !nw::ut::CheckFlag<u32>(self->m_4, 1U);
    if (off) {
        return false;
    }
    bool fixed = !nw::ut::CheckFlag<u32>(self->m_8, 0x10U);
    if (!fixed) {
        return true;
    }
    if (sub_main_0019C768(&self->m_8fc) == 0) {
        return true;
    }
    return self->m_a20 != 0;
}
