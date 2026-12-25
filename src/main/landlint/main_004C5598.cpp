//! 0x004C5598 sub_main_004C5598
#include "types.h"
#include "Unk_main_vtable_005DD154.h"
#include "Unk_main_vtable_005DD198_4_0.h"

extern "C" s32 sub_main_004C5598(Unk_main_vtable_005DD154 *arg0) {
    u32 temp_r1;
    u32 temp_r1_c;
    Unk_main_vtable_005DD198_4_0 *temp_r0;
    temp_r1 = arg0->m_10;
    if ((temp_r1_c = temp_r1) < arg0->m_8->m_0) {
        temp_r0 = arg0->m_4[temp_r1_c].m_0;
        if ((temp_r0->m_4b != 0) && (temp_r0->m_49 != 0)) {
            return 1;
        }
    }
    return 0;
}
