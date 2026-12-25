//@flags: fpreg
//! 0x003977AC sub_main_003977AC
#include "types.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "Unk_main_vtable_005E1318_13C.h"
#include "Unk_main_vtable_005E1318_13C_8.h"
#include "Unk_main_vtable_005E1318_13C_8_0.h"

extern "C" void sub_main_003977AC(Unk_main_vtable_005DDFFC *model, s32 index)
{
    Unk_main_vtable_005E1318_13C *set = model->m_13c;
    if (set != 0) {
        Unk_main_vtable_005E1318_13C_8 *slots = set->m_8;
        s32 i = index;  // needed for the match
        if (slots != 0 && slots[i].m_0 != 0) {
            delete slots[i].m_0;
            set->m_8[i].m_0 = 0;
        }
    }
}
