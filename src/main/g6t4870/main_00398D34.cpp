//! 0x00398D34 sub_main_00398D34
#include "types.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "Unk_main_vtable_005E1318_13C.h"
#include "Unk_main_vtable_005E1318_13C_8.h"
#include "Unk_main_vtable_005E1318_13C_8_0.h"
#include "main/sub_main_00380024.h"
extern "C" void sub_main_00398D34(f32 x, f32 y, Unk_main_vtable_005DDFFC *self, s32 index) {
    if (self->m_13c != 0) {
        Unk_main_vtable_005E1318_13C_8_0 *entry = self->m_13c->m_8[index].m_0;
        if (entry != 0 && entry->m_1c != 0) {
            entry->m_34 = x;
            entry->m_38 = y;
            sub_main_00380024(entry);
        }
    }
}
