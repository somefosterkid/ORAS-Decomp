//@flags: fpreg
//! DllBox:0x0001C3EC sub_DllBox_0001C3EC
#include "types.h"
#include "DllBox/Unk_DllBoxBrowse.h"

extern "C" const u32 data_DllBox_00020BF8[];

extern "C" void sub_DllBox_0001C3EC(Unk_DllBoxBrowsePanes *panes) {
    u32 n = 0;
    const u32 *image = data_DllBox_00020BF8;
    for (s32 i = 0; i < 30; ++i) {
        panes->m_3f0[i].m_00 = *image++;
        panes->m_3f0[i].m_04 = n++;
    }
    for (s32 i = 0; i < 30; ++i) {
        panes->m_3f4[i].m_00 = *image++;
        panes->m_3f4[i].m_04 = n++;
    }
    for (s32 i = 0; i < 30; ++i) {
        panes->m_3f8[i].m_00 = *image++;
        panes->m_3f8[i].m_04 = n++;
    }
    for (s32 i = 0; i < 6; ++i) {
        panes->m_3fc[i].m_00 = *image++;
        panes->m_3fc[i].m_04 = n++;
    }
    for (s32 i = 0; i < 30; ++i) {
        panes->m_400[i].m_00 = *image++;
        panes->m_400[i].m_04 = n++;
    }
    panes->ClearPick();
}
