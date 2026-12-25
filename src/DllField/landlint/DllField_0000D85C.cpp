//! DllField:0x0000D85C sub_DllField_0000D85C
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CB4.h"
#include "DllField/Unk_DllField_Zone7.h"
#include "DllField/sub_DllField_00000370.h"
static inline void Visit(Unk_DllField_vtable_00106CE0 *p, u8 i) {
    Unk_WazaOmoidashiList *temp_r0_2; Unk_DllField_Zone7 *temp_r1;
    if ((u32) (u8)i < 3U) {
        if ((p->m_78 != 0) && (p->m_79 != i)) {
        } else {
            temp_r1 = p->m_zones[i];
            if ((temp_r1 != 0) && (temp_r0_2 = temp_r1->m_20, (temp_r0_2 != 0))) {
                if (temp_r1->m_state.m_38ea != 0) {
                    if (temp_r1->m_list.m_count > 4U) {
                        sub_DllField_00000370(temp_r0_2, 0);
                    }
                }
            }
        }
    }
}
extern "C" void sub_DllField_0000D85C(Unk_DllField_vtable_00106CB4 *self) {
    Unk_DllField_vtable_00106CE0 *temp_r5;
    s32 var_r4;
    Unk_DllField_vtable_00106C58 *temp_r0;
    temp_r0 = self->m_24;
    if (temp_r0 != 0) {
        temp_r5 = temp_r0->m_4;
        if (temp_r5 != 0) {
            var_r4 = 0;
            do {
                Visit(temp_r5, var_r4);
                var_r4 += 1;
            } while ((u32) var_r4 < 3U);
        }
    }
}
