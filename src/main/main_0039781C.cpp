//! 0x0039781C sub_main_0039781C
#include "types.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "Unk_main_vtable_005E1318_13C.h"
#include "Unk_main_vtable_005E1318_13C_8.h"
#include "Unk_main_vtable_005E1318_13C_8_0.h"
#include "main/sub_main_00380024.h"

extern "C" void sub_main_0039781C(Unk_main_vtable_005DDFFC *model, u32 index, f32 value)
{
    Unk_main_vtable_005E1318_13C *set = model->m_13c;
    if (set != 0) {
        Unk_main_vtable_005E1318_13C_8_0 *slot = set->m_8[index].m_0;
        if (slot != 0 && slot->m_1c != 0) {
            f32 limit = slot->m_1c->m_c->m_8;
            if (!(limit >= value)) {
                value = limit;
            }
            slot->m_38 = value;
            sub_main_00380024(slot);
        }
    }
}
