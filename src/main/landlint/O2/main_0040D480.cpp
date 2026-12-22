//@flags: O2
//! 0x0040D480 sub_main_0040D480
#include "types.h"
#include "Unk_main_0040D480.h"
extern "C" s32 sub_main_0040CC14(void *obj, Unk_main_Allocator0040D480 **allocator, u8 kind);
extern "C" s32 sub_main_0040CF34(void *obj);
static inline void *Alloc0040D480(u32 size, Unk_main_Allocator0040D480 *a, s32 alignment) { return a->Alloc(size, alignment); }
extern "C" void sub_main_0040D480(Unk_main_0040D480 *self) {
    void *obj = Alloc0040D480(0x60, *self->m_00, 4);
    u8 zero = 0;
    if (obj != 0) {
        sub_main_0040CF34(obj);
    }
    self->m_1c = obj;
    sub_main_0040CC14(obj, self->m_00, self->m_04);
    self->m_20 = zero;
}
