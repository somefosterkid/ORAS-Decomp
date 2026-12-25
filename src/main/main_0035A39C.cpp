//@flags: O2
//! 0x0035A39C sub_main_0035A39C
#include "types.h"
#include "main/Unk_sub_main_00358B2C.h"
#include "main/sub_main_0035A444.h"
#include "main/sub_main_003471A0.h"

static __forceinline void SetEntry(Unk_sub_main_00358B2C *self, s32 index) {
    if (self->m_50 != 0) {
        sub_main_003471A0(self->m_50, self->m_4, self->m_8[sub_main_0035A444(self, index)].m_0);
    }
}

extern "C" void sub_main_0035A39C(f32 value, Unk_sub_main_00358B2C *self, s32 index) {
    self->m_18 = index;
    self->m_68 = value;
    SetEntry(self, index);
}
