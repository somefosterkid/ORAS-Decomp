//! 0x00354340 sub_main_00354340
#include "types.h"
#include "Unk_main_vtable_005DD2F8.h"
extern "C" s8 sub_main_004C4CD8(void *);

static __forceinline s32 ClampScroll(s32 v, s32 lo, s32 hi) {
    if (hi > v) {
        hi = v <= lo ? lo : v;
    }
    return hi;
}

static __forceinline void Update(Unk_main_vtable_005DD2F8 *self) {
    if (self->m_10b == 0) {
        return;
    }
    self->sub_0033DE28();
    if (!self->vf7() && sub_main_004C4CD8(self) != 0) {
        if (self->m_state) {
            (self->*self->m_state)();
        }
    }
    self->m_c8 = (s16)ClampScroll(self->m_c8, 0, self->sub_004C5F58());
    self->sub_00353A2C();
    self->sub_003535D8();
    self->m_120 = 0;
}

extern "C" void sub_main_00354340(Unk_main_vtable_005DD2F8 *self) {
    Update(self);
}
