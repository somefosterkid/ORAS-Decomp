//@flags: O2
//! 0x0040CC14 sub_main_0040CC14
#include "types.h"
#include "Unk_main_0040CC14.h"
#include "proto/sub_main_00414F90.h"
extern "C" void sub_main_0040F030(u8 *);
extern "C" void sub_main_004173E8(Unk_main_Work0040CC14 *);
extern "C" void sub_main_00417234(Unk_main_Work0040CC14 *, Unk_main_Allocator0040D480 **, s8, s32 *, s32);

static inline void *operator new(u32 size, Unk_main_Allocator0040D480 *a, s32 alignment) throw() { return a->Alloc(size, alignment); }

//! 0x0040CC14 sub_main_0040CC14
extern "C" void sub_main_0040CC14(Unk_main_0040CC14 *self, Unk_main_Allocator0040D480 **alloc, s8 flag) {
    s32 sp4[11];
    self->m_00 = alloc;
    self->m_04 = flag;
    { int k0 = 0x15; sub_main_00414F90((s32)sp4, k0, flag, 0); }
    Unk_main_Work0040CC14 *work = (Unk_main_Work0040CC14 *)operator new(sizeof(Unk_main_Work0040CC14), *self->m_00, 4);
    if (work != 0) {
        sub_main_004173E8(work);
    }
    self->m_08 = work;
    s8 a_99 = flag;
    s8 a_99_t75 = a_99;
    s8 a_99_t75_t49 = a_99_t75;
    sub_main_00417234(work, self->m_00, a_99_t75_t49, sp4, 0x3E8);
    sub_main_0040F030(self->m_10);
}
