//@flags: fpreg
//! 0x003FDD44 sub_main_003FDD44
#include "types.h"
#include "main/sub_main_004E42BC.h"
#include "main/Unk_main_struct_003FDD44_4.h"
#include "Unk_GroupLists_004416FC.h"
#include "Unk_main_0039DE78.h"

extern "C" s32 sub_main_003FDD44(Unk_main_struct_003FDD44 *self, s16 key) {
    s32 i = sub_main_004E42BC(self, (u16)key);
    if (i == 0xFFFF) {
        sub_00126174(0, 0, 0);
    }
    if (self->m_4[i].m_8 == 0xFFFF) {
        return 0;
    }
    if (self->m_4[i].m_0 != 0) {
        sub_main_00139DA4(self->m_4[i].m_0);
        self->m_4[i].m_0 = 0;
    }
    self->m_4[i].m_8 = 0xFFFF;
    self->m_4[i].m_4 = 0;
    self->m_4[i].m_0 = 0;
    return 1;
}
