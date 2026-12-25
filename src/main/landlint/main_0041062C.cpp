//! 0x0041062C sub_main_0041062C
#include "types.h"
#include "main/Unk_sub_main_00410760_Arg0.h"

extern "C" s32 sub_main_00410FF4(s32);
extern "C" void sub_main_00411000(s32 *, Unk_Buf_00410694, s32);

static __forceinline void *Alloc(Unk_HeapHolder_00410694 *h, u32 size) {
    return h->m_0->Alloc(size, 0x20);
}

extern "C" void sub_main_0041062C(Unk_sub_main_00410760_Arg0 *self) {
    if (self->m_8 > 0) {
        s32 size = sub_main_00410FF4(self->m_8);
        self->m_10.m_4 = size;
        if (self->m_10.m_0 == 0) {
            self->m_10.m_0 = Alloc(self->m_0, size);
        }
        sub_main_00411000(&self->m_18, self->m_10, self->m_8);
    }
}
