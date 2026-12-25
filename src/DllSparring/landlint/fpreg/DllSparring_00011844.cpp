//@flags: fpreg
//! DllSparring:0x00011844 sub_DllSparring_00011844
#include "types.h"
#include "DllSparring/Unk_DllSparring_00011844.h"

extern "C" void sub_DllSparring_00000870(Unk_DllSparring_00011844_Target *target);

static __forceinline void SetA(Unk_DllSparring_00011844_Target *t, const Unk_DllSparring_00011844_Vec3 &v) {
    t->m_228 = v;
    t->m_337 = true;
}
static __forceinline void SetB(Unk_DllSparring_00011844_Target *t, const Unk_DllSparring_00011844_Vec3 &v) {
    t->m_240 = v;
    t->m_337 = true;
}
static __forceinline void SetC(Unk_DllSparring_00011844_Target *t, const Unk_DllSparring_00011844_Vec3 &v) {
    t->m_24C = v;
    t->m_337 = true;
}

extern "C" void sub_DllSparring_00011844(Unk_DllSparring_00011844 *self, const Unk_DllSparring_00011844_Vec3 *a, const Unk_DllSparring_00011844_Vec3 *b, const Unk_DllSparring_00011844_Vec3 *c) {
    if (self->m_10 != 0) {
        SetA(self->m_10, *a);
        SetB(self->m_10, *b);
        SetC(self->m_10, *c);
        sub_DllSparring_00000870(self->m_10);
    }
}
