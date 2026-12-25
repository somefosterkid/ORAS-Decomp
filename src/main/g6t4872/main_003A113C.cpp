//! 0x003A113C sub_main_003A113C
#include "types.h"
#include "Unk_main_vtable_005DE230.h"
#include "main/sub_main_003016E0.h"

extern "C" void sub_main_003A113C(Unk_main_vtable_005DE230 *self, void *a1, s32 a2, s32 a3, f32 f) {
    void *a = a1;  // needed for the match
    sub_main_003016E0(a, 0x184);
    if (self->m_34 != 0) {
        self->m_34->vf4(self, a1, a2, f, a3);
    }
}
