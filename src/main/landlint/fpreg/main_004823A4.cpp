//@flags: fpreg
//! 0x004823A4 sub_main_004823A4
#include "types.h"
#include "main/Unk_main_00482210.h"

#include "Unk_KeyForward_00580400.h"
extern "C" void sub_main_0039B704(Unk_main_00482210 *self);
extern "C" void sub_main_004815C0(Unk_main_00482210 *self, Unk_main_00482210_Item *item);

extern "C" void sub_main_004823A4(Unk_main_00482210 *self) {
    for (u32 i = 0; self->m_count > i; i++) {
        Unk_main_00482210_Item *item = self->ItemAt(i);
        if (item != 0 && item->m_1c != 0) {
            if (item->m_4 == 0) {
                sub_00126174(0, 0, 0);
            } else {
                self->v70(item);
                sub_main_004815C0(self, item);
                self->v71(item);
            }
        }
    }
    sub_main_0039B704(self);
}
