//@flags: fpreg
//! DllSparring:0x0000A920 sub_DllSparring_0000A920
#include "types.h"
#include "DllSparring/Unk_DllSparring_struct_0000A920.h"
extern "C" void sub_DllSparring_0000A920(Unk_DllSparring_struct_0000A920 *self, s32 force, f32 time) {
    if (self->m_37 == 0 || force != 0) {
        if (self->m_35 != 0) {
            self->m_1c = self->m_68;
        } else {
            self->m_1c = self->m_5c[self->m_58];
        }
        if (time != -1.0f) {
            self->m_18 = time;
            self->m_37 = 1;
        } else {
            self->m_18 = 90.0f;
            self->m_86 = 1;
            self->m_85 = 0;
            return;
        }
    } else {
        return;
    }
}
