//! 0x003969E8 sub_main_003969E8
#include "types.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "Unk_main_vtable_005E1318_13C.h"
#include "Unk_main_vtable_005E1318_13C_8.h"
#include "Unk_main_vtable_005E1318_13C_8_0.h"

extern "C" void sub_main_003969E8(Unk_main_vtable_005DDFFC *model, s32 enable, s32 index)
{
    Unk_main_vtable_005E1318_13C *set = model->m_13c;
    if (set != 0) {
        Unk_main_vtable_005E1318_13C_8_0 *slot = set->m_8[index].m_0;
        if (slot != 0 && slot->m_1c != 0) {
            Unk_main_vtable_005E1318_13C_8_0_1C_C *c = slot->m_1c->m_c;
            u8 flags = c->m_4;
            u8 result;
            if (enable != 0) {
                result = flags | 1;
            } else {
                result = flags & ~1;
            }
            c->m_4 = result;
        }
    }
}
