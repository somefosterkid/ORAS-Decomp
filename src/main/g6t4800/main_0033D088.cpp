//@flags: fpreg
//! 0x0033D088 sub_main_0033D088
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/Unk_main_vtable_005DCC80.h"


extern "C" s32 sub_main_0033D088(Unk_main_vtable_005DCC80 *self, s32 id) {
    int i;
    u8 index;
    if (self->m_listener78 != 0) {
        for (i = 0;; ) {
            if (data_00580400[i].m_id == id) {
                index = i;
                break;
            }
            if (data_00580400[i + 1].m_id == id) {
                index = i + 1;
                break;
            }
            i += 2;
            if (i >= 0x2E) {
                sub_00126174(0, 0, 0);
                index = 0;
                break;
            }
        }
        return self->m_listener78->vf1(index);
    }
    return 1;
}
