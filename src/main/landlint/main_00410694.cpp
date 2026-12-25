//! 0x00410694 sub_main_00410694
#include "types.h"
#include "main/Unk_sub_main_00410760_Arg0.h"

static __forceinline void Free(Unk_HeapHolder_00410694 *h, void *p) {
    if (p != 0) {
        h->m_0->Free(p);
    }
}

extern "C" void sub_main_00410694(Unk_sub_main_00410760_Arg0 *self) {
    if (self->m_0 != 0) {
        if (self->m_20.m_0 != 0) {
            self->m_0->m_0->Free(self->m_20.m_0);
            self->m_20.m_0 = 0;
            self->m_20.m_4 = 0;
            self->m_28 = 0;
        }
        if (self->m_34.m_0 != 0) {
            self->m_0->m_0->Free(self->m_34.m_0);
            self->m_34.m_0 = 0;
            self->m_34.m_4 = 0;
            self->m_3c = 0;
        }
        if (self->m_10.m_0 != 0) {
            self->m_0->m_0->Free(self->m_10.m_0);
            self->m_10.m_0 = 0;
            self->m_10.m_4 = 0;
        }
        if (self->m_c != 0) {
            Free(self->m_0, self->m_c);
            self->m_c = 0;
        }
        self->m_0 = 0;
        self->m_4 = 2;
        self->m_8 = 0;
    }
}
