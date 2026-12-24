//! DllField:0x0006EAB8 sub_DllField_0006EAB8
#include "types.h"
#include "DllField/FieldAnimStep.h"

extern "C" s32 sub_DllField_00002618(void *);
extern "C" s32 sub_DllField_00002610(void *);
extern "C" u32 sub_DllField_000025B8(void *);
extern "C" void sub_DllField_0006EA5C(FieldAnimStep *, s32, s32, s32, s32);

extern "C" void sub_DllField_0006EAB8(FieldAnimStep *self) {
    FieldAnimStopIfPlaying(self, 0x36);
    sub_DllField_0006EA5C(self, 0, 0x37, 0, 1);
    if (sub_DllField_00002618(self->m_14C)) {
        self->m_274 = 0x2F;
    } else if (sub_DllField_00002610(self->m_14C)) {
        self->m_274 = 0xE;
    } else if (!sub_DllField_00002610(self->m_14C) && sub_DllField_000025B8(self->m_14C) >= 0x1FE) {
        self->m_274 = 0xE;
        sub_DllField_0006EA5C(self, 0, 0x36, 0, 1);
    } else if (self->m_274 == 0x2F) {
        self->m_274 = 0x30;
    } else if (self->m_274 == 0xE) {
        self->m_274 = 0xF;
    } else {
        self->m_274 = -1;
    }
    if (self->m_274 != -1) {
        sub_DllField_0006EA5C(self, 0, self->m_274, 0, 1);
    }
}
