//! 0x00397980 sub_00397980
#include "types.h"
#include "main/sub_00397980.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "Unk_main_vtable_005E1318_13C.h"
#include "Unk_main_vtable_005E1318_13C_8.h"
#include "Unk_main_vtable_005E1318_13C_8_0.h"
extern "C" void sub_00397980(Unk_main_vtable_005DDFFC *self, u32 index, f32 value) {
    if (self->m_13c != 0) {
        Unk_main_vtable_005E1318_13C_8_0 *entry = self->m_13c->m_8[index].m_0;
        if (entry != 0 && entry->m_1c != 0) {
            entry->m_30 = value;
        }
    }
}
