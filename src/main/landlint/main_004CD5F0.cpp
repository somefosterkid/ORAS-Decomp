//! 0x004CD5F0 sub_main_004CD5F0
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "Unk_main_vtable_005E1318_13C.h"
#include "Unk_main_vtable_005E1318_13C_8.h"
#include "Unk_main_vtable_005E1318_13C_8_0.h"

extern "C" s32 sub_main_004CD5F0(Unk_main_vtable_005E118C *model, s32 index) {
    Unk_main_vtable_005E1318_13C *set = model->m_13c;
    if (set != 0) {
        Unk_main_vtable_005E1318_13C_8 *slots = set->m_8;
        if (slots != 0 && slots[index].m_0 != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
