//! 0x00440720 sub_main_00440720
#include "types.h"
#include "nw_ut_LinkIter.h"
#include "main/Unk_main_00440720.h"
extern "C" s32 sub_main_00440720(Unk_main_00440720 *self, Unk_main_Id *id) {
    u8 *n = self->m_c;
    if (nw::ut::LinkIter<u8>(n) == nw::ut::LinkIter<u8>((u8 *)&self->m_c)) return 0;
    do {
        Unk_main_00440720_Entry &e = *(Unk_main_00440720_Entry *)(n - 0x20);
        if ((id->m_0 == e.m_10.m_0 && id->m_0 != 0) || (id->m_8 == e.m_10.m_8 && id->m_8 != 0)) {
            return sub_main_0013F980(self, sub_main_00151D10(self->m_4, (Unk_main_Id *)(n - 0x10)), (Unk_main_00440720_Entry *)(n - 0x20));
        }
        n = *(u8 **)n;
    } while (nw::ut::LinkIter<u8>(n) != nw::ut::LinkIter<u8>((u8 *)&self->m_c));
    return 0;
}
