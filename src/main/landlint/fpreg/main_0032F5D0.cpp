//@flags: fpreg
//! 0x0032F5D0 sub_main_0032F5D0 //@flags: fpreg
#include "types.h"
#include "main/Unk_main_Lerp_0032F5D0.h"
extern "C" void sub_main_0032F5D0(Unk_main_Owner_0032F5D0 *self, u32 mask, s32 time, f32 target) {
    if (!(target >= 0.0f)) {
        target = 0.0f;
    }
    u32 bits = self->m_2c2c & mask;
    for (u32 i = 0; i < 4; i++, bits >>= 1) {
        if (mask == 0) {
            break;
        }
        if (bits & 1) {
            self->m_29e8[i].Set(target, time);
        }
    }
}
