//@flags: O2
//! 0x0041B630 sub_main_0041B630
#include "types.h"
#include "main/Unk_main_struct_0041B630.h"

static __forceinline void Set(Unk_main_struct_0041B630 *self, s32 on, const bool &v) {
    self->m_33 = v;
    if (on != 0 && v) {
        self->m_31 = v;
    }
}
extern "C" void sub_main_0041B630(Unk_main_struct_0041B630 *self, s32 on) {
    Set(self, on, true);
}
