//! 0x004CD224 sub_main_004CD224
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "Unk_main_vtable_005E1318_13C.h"
#include "Unk_main_vtable_005E1318_13C_8.h"
#include "Unk_main_vtable_005E1318_13C_8_0.h"

extern "C" f32 sub_main_004CD224(Unk_main_vtable_005E118C *model, s32 index) {
    Unk_main_vtable_005E1318_13C *set = model->m_13c;
    if (set != 0) {
        Unk_main_vtable_005E1318_13C_8_0 *slot = set->m_8[index].m_0;
        if (slot != 0 && slot->m_1c != 0) {
            return slot->m_28;
        }
        return 0.0f;
    }
    return 0.0f;
}
