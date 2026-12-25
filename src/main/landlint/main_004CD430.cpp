//! 0x004CD430 sub_main_004CD430
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "Unk_main_vtable_005E1318_13C.h"
#include "Unk_main_vtable_005E1318_13C_8.h"
#include "Unk_main_vtable_005E1318_13C_8_0.h"

extern "C" Unk_main_vtable_005E1318_13C_8_0_1C *sub_main_004CD430(Unk_main_vtable_005E118C *model, s32 index) {
    Unk_main_vtable_005E1318_13C *set = model->m_13c;
    if (set != 0) {
        Unk_main_vtable_005E1318_13C_8_0 *slot = set->m_8[index].m_0;
        if (slot != 0) {
            return slot->m_1c;
        }
        return 0;
    }
    return 0;
}
