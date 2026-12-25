//! 0x001234FC sub_main_001234FC
#include "types.h"
#include "Unk_main_vtable_005DFFE4.h"
#include "main/Unk_main_FileWork_0036C294.h"
extern "C" s32 sub_main_001234FC(Unk_main_vtable_005DFFE4 *arg0) {
    void *temp_r0_2;
    s32 var_r0;
    switch (arg0->m_c) {
    case 0:
        temp_r0_2 = arg0->m_8;
        if ((temp_r0_2 != 0) && (sub_main_0013F8DC(temp_r0_2) != 0)) {
            var_r0 = 1;
        } else {
        default:
            var_r0 = 0;
        }
        return var_r0;
    case 1:
        if (arg0->m_1c == 0) {
            return 0;
        }
        return arg0->m_1c->vf7() ^ 1;
    case 2:
        if (arg0->m_1c != 0) {
            return arg0->m_1c->vf7() ^ 1;
        }
        return 0;
    }
}
