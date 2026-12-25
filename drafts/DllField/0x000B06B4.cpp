//! DllField:0x000B06B4 sub_DllField_000B06B4
#include "types.h"
#include "DllField/Unk_DllField_PlayMenuViews_000B06B4.h"

extern "C" s32 sub_DllField_00003B00(void *, s32);

extern "C" s32 sub_DllField_000B06B4(Unk_DllField_PlayMenu_000B06B4 *self) {
    Unk_DllField_PlayMenu_000B06B4 * self_in = self;
    s32 state = sub_DllField_00003B00(self_in->m_110, 0);
    if (state == 0) {
        self->m_134 = new (self->m_4->m_4) Unk_DllField_vtable_0010A954_000B06B4(self);
        self->m_528->vf0(state);
    } else {
        if (state == 1) {
            self->m_138 = new (self->m_4->m_4) Unk_DllField_vtable_0010A8CC_000B06B4(self);
        } else if (state == 2) {
            self->m_13c = new (self->m_4->m_4) Unk_DllField_vtable_0010A878_000B06B4(self);
        } else if (state == 3) {
            self->m_140 = new (self->m_4->m_4) Unk_DllField_vtable_0010A910_000B06B4(self);
        } else {
            return 0;
        }
        self->m_528->vf0(state);
    }
    return 1;
}
