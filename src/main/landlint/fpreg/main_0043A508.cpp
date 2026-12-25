//@flags: fpreg
//! 0x0043A508 sub_main_0043A508
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005E02F8.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" s32 sub_main_0043A508(Unk_main_vtable_005E02F8 *self, s32 arg1, u32 arg2, u32 arg3, s32 arg4) {
    self->m_4 = 0;
    self->m_14 = arg2;
    self->m_18 = arg3;
    self->m_8 = 0;
    if (self->m_24 != 0) {
        sub_00126174(0, 0, 0);
    }
    self->m_24 = new (self->m_1c) Unk_main_vtable_005E02E8(self->m_1c, self->m_20, 2, arg4);
    return 1;
}
