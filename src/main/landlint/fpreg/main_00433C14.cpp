//@flags: fpreg
//! 0x00433C14 sub_main_00433C14
#include "types.h"
#include "Unk_main_vtable_005E015C.h"
#include "Unk_GroupLists_004416FC.h"
#include "DllBattleVideoPlayer/Sheet.h"
#include "main/Unk_main_004949C0.h"

extern "C" s32 sub_main_00433C14(Unk_main_vtable_005E015C *self, u32 index, void *first, void *second) {
    void *second_c = second;
    u16 mode;
    if (index >= 0xc) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    mode = self->m_10a;
    if (!((mode != 0x100) && (mode != 0x600))) {
        sub_00145334(self->m_110.m_pairs[index].m_0, first, sizeof(self->m_110.m_pairs[index].m_0));
        sub_main_00300CDC(self->m_110.m_pairs[index].m_a0, second_c, sizeof(self->m_110.m_pairs[index].m_a0));
    } else {
        sub_main_00300CDC(self->m_110.m_single[index], second_c, sizeof(self->m_110.m_single[index]));
    }
    return 1;
}
