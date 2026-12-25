//@flags: fpreg
//! 0x0038F588 sub_main_0038F588
#include "types.h"
#include "Unk_Deletable.h"
#include "Unk_main_small_00353EDC.h"
#include "Unk_main_vtable_005DDF40.h"
#include "main/sub_main_00137EB0.h"
static inline void Del2(u32 area, void *p) { if (data_006173F0.m_d0 != 0) sub_main_00137EB0(data_006173F0.m_d0, area, p); }
extern "C" void sub_main_0038F588(Unk_main_vtable_005DDF40 *self) {
    Unk_main_vtable_005DDF40_Set *set = self->m_50;
    if (set != 0) {
        for (u32 i = 0; i < 3; i++) {
            if (set->m_0[i] != 0) {
                delete set->m_0[i];
                set->m_0[i] = 0;
            }
            if (set->m_c[i] != 0) {
                delete set->m_c[i];
                set->m_c[i] = 0;
            }
        }
        if (set->m_1c != 0) Del2(0x30000, set->m_1c);
        delete set;
        self->m_50 = 0;
    }
}
