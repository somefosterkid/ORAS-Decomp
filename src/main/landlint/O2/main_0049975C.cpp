//@flags: O2
//! 0x0049975C sub_main_0049975C
#include "Unk_main_vtable_005E1930.h"
#include "Unk_main_vtable_005E1AC8.h"
// the heroine core's slot 4: keep the load request (its arguments) until it is served
//softfp-evidence: the game reads the floats from its caller's stack (vldr s2, [sp, #0x14]; vldr s5, [sp, #0x18]), not from s0.. (0x0049975C)
extern "C" __softfp void sub_main_0049975C(Unk_main_vtable_005E1AC8 *self, Unk_main_vtable_005DE60C *, Unk_main_vtable_005DE60C *,
                                          u32 a3,  f32 u0, f32 v0, f32 f0, f32 f1, f32 f2, f32 f3, f32 v1, f32 u1, f32 f4, f32 w0, f32 w1) {
    f32 a = v0, b = f0;
    f32 c = f3;  // needed for the match
    if (data_0062F818 != 0) {
        self->m_c = 1;
        if (self->m_10 == 0) {
            self->m_44 = 1;
            self->m_10 = 1;
            self->m_request.m_14_arg = a3;
            self->m_request.m_28 = c;
            self->m_request.m_18 = a;
            self->m_request.m_1c = b;
            self->m_request.m_20 = f1;
            self->m_request.m_24 = f2;
            self->m_request.m_2c = v1;
            self->m_request.m_30 = f4;
            self->m_request.m_34 = w0;
            self->m_request.m_38 = w1;
        }
    }
}
