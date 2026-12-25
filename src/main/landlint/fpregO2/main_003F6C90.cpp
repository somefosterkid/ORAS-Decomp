//@flags: fpregO2
//! 0x003F6C90 sub_main_003F6C90
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "field/mmodel/MoveModel.h"
#include "main/sub_main_0019C6A0.h"
#include "main/sub_main_0019C6A8.h"
#include "main/sub_main_0019C6B0.h"

static inline u32 Flags(const Unk_MoveModel_Owner8B4 *p) { return p->m_flags_36b0.bits; }

extern "C" void sub_main_003F6C90(Unk_MoveModel_Owner8B4 *self) {
    if (nw::ut::CheckFlag<u32>(Flags(self), 0x10U)) {
        sub_main_0019C6A0(self->m_36bc);
        sub_main_0019C6A8(self->m_36c0);
        sub_main_0019C6B0(self->m_36bc);
    }
}
