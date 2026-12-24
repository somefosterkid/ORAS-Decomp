//! 0x0048EB80 sub_main_0048EB80
#include "types.h"
#include "main/Unk_main_struct_0048EC18.h"
#include "proto/sub_00126174.h"
extern "C" u8 data_00631140[];
static inline void callEntry(u32 i) {
    if (i >= 9U) {
        sub_00126174(0, 0, 0);
        return;
    }
    reinterpret_cast<Unk_main_struct_0048EC18_Entry **>(data_00631140)[i]->vf11();
}
extern "C" void sub_main_0048EB80(Unk_main_struct_0048EC18 *self) {
    if (self->m_8 != 0) {
        u8 id = self->m_10.m_1;
        if (id == 9) {
        } else {
            callEntry(id);
        }
        u8 id2 = self->m_12.m_1;
        if (id2 == 9) {
        } else {
            callEntry(id2);
        }
        self->m_8 = 0;
    }
}
