//@flags: O2
//~ 0x003F9F90 sub_main_003F9F90
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "field/mmodel/MoveModel.h"

static __forceinline bool IsValidId(const u32 &id) {
    u32 hi = id >> 24;
    if (id != 0xFFFFFFFF && hi != 0xFF) {
        return true;
    }
    return false;
}

extern "C" void sub_main_003F9F90(field::mmodel::MoveModel *self) {
    u32 value;
    const Unk_MoveModel_Draw884 &draw = self->m_884;  // needed for the match
    const u32 flags = self->flags_08.bits;
    if (!(((const bool) (nw::ut::CheckFlag<u32>(self->ptr_8b4->m_flags_36b0.bits, 8) || draw.m_6 == 0)))) {
        u32 id = self->unk_148;
        u32 lo = id & 0xFFF;
        value = 1;
        if (IsValidId(id)) {
            value = lo;
        }
        if (value & 0x20) {
            self->flags_08.bits = flags & ~0x8000;
        } else {
            self->flags_08.bits = flags | 0x8000;
        }
        return;
    }
    self->flags_08.bits = (self->flags_08.bits) | 0x8000;
    return;
}
