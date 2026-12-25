//! DllSparring:0x0001368C sub_DllSparring_0001368C
#include "types.h"
#include "DllSparring/Unk_DllSparring_0001368C.h"

extern "C" s32 sub_DllSparring_0001368C(Unk_DllSparring_0001368C *self) {
    s32 result = 0;
    if (self->m_34 > 0.02f) {
        self->m_34 -= 0.02f;
        self->m_3c -= 0.02f;
    }
    if (--self->m_c8 <= 0) {
        result = 2;
    }
    return result;
}
