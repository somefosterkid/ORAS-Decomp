//! 0x004CD130 sub_main_004CD130
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "Unk_main_vtable_005E1318_13C.h"
#include "Unk_main_vtable_005E1318_13C_8.h"
#include "Unk_main_vtable_005E1318_13C_8_0.h"

extern "C" s32 sub_main_004CD130(Unk_main_vtable_005E118C *model, s32 index) {
    Unk_main_vtable_005E1318_13C *set = model->m_13c;
    if (set != 0) {
        Unk_main_vtable_005E1318_13C_8_0 *slot = set->m_8[index].m_0;
        if (slot != 0) {
            Unk_main_vtable_005E1318_13C_8_0_1C *data = slot->m_1c;
            if (data != 0) {
                s32 bit = data->m_c->m_4 & 1;
                if (bit != 0) {
                    bit = 1;
                }
                return bit;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}
