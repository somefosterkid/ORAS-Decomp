//@flags: fpreg
//! 0x0033D118 sub_main_0033D118
#include "types.h"
#include "main/Unk_main_vtable_005DCC80.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" void sub_main_0033D118(Unk_main_vtable_005DCC80 *object, s32 value) {
    if (object->m_listener78 != 0) {
        u8 r;
        int i = 0;
        for (;;) {
            if (data_00580400[i].m_id == value) {
                r = i;
                break;
            }
            if (data_00580400[i + 1].m_id == value) {
                r = i + 1;
                break;
            }
            i += 2;
            if (i >= 0x2E) {
                sub_00126174(0, 0, 0);
                r = 0;
                break;
            }
        }
        Unk_main_vtable_005DCC80_Listener *o = object->m_listener78;
        o->vf2(r);
    }
}
