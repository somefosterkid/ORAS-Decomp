//@flags: O2
//! DllSparring:0x0000593C sub_DllSparring_0000593C
#include "types.h"
#include "Unk_Spar_0000593C.h"

extern "C" void sub_DllSparring_00000328(s32 id, Unk_SparColor_0000593C* color);
extern "C" void sub_DllSparring_00000330(int id, int frames);
extern "C" s32 sub_DllSparring_000003D8(Unk_SparTarget_0000593C* t, int f);

extern "C" s32 sub_DllSparring_0000593C(Unk_SparState_0000593C* self) {
    Unk_SparTarget_0000593C* t = self->m_164;
    if (t->m_32 != 0 && t->m_34 == 0 && sub_DllSparring_000003D8(t, 0x17) == 0) {
        return 6;
    }
    Unk_SparColor_0000593C c;
    c.x = 0.0f;
    c.y = 0.0f;
    c.zw.Set(0.0f, 1.0f);
    s32 state = 7;
    sub_DllSparring_00000328(2, &c);
    sub_DllSparring_00000330(2, 8);
    self->m_c = state;
    return 4;
}
