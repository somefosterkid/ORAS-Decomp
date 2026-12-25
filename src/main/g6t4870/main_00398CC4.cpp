//! 0x00398CC4 sub_main_00398CC4
#include "types.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "Unk_main_vtable_005E1318_13C.h"
#include "Unk_main_vtable_005E1318_13C_8.h"
#include "Unk_main_vtable_005E1318_13C_8_0.h"
#include "main/sub_main_004BC608.h"
extern "C" void sub_main_00398CC4(Unk_main_vtable_005DDFFC *self) {
    Unk_main_vtable_005E1318_13C *set = self->m_13c;
    if (set != 0) {
        for (s32 i = 0; i < set->m_4; i++) {
            Unk_main_vtable_005E1318_13C_8_0 *entry = set->m_8[i].m_0;
            if (entry != 0 && entry->m_1c != 0 && entry->m_14 == 3) {
                Unk_main_vtable_005E1318_13C_8_0_10 *owner = entry->m_10;
                sub_main_004BC608(entry->m_1c->m_c, owner->m_5c, entry->m_8, owner, entry->m_2c);
            }
        }
    }
}
