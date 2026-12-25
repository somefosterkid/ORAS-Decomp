//@flags: O2
//! 0x0040D510 sub_main_0040D510
#include "types.h"
#include "Unk_main_0040D480.h"
#include "main/sub_main_0040CC14.h"
#include "main/sub_main_0040CF34.h"

static inline void *AllocFrom(Unk_main_Allocator0040D480 **h, u32 size, s32 align) { return (*h)->Alloc(size, align); }

extern "C" void sub_main_0040D510(Unk_main_0040D480 *self) {
    void *p = AllocFrom(self->m_00, 0x60, 4);
    u8 done = 0;
    if (p != 0) sub_main_0040CF34(static_cast<u32 *>(p));
    self->m_1c = p;
    sub_main_0040CC14(p, self->m_00, self->m_04);
    self->m_20 = done;
}
