#ifndef INCLUDE_DLLBOX_UNK_DLLBOX_0001A544_H
#define INCLUDE_DLLBOX_UNK_DLLBOX_0001A544_H
#include "types.h"
// receiver of sub_DllBox_0001A544
struct Unk_DllBox_0001A544_Owner {
    u32 m_00;
    s32 m_04;
};
// grid description: only the four bytes read here
struct Unk_DllBox_0001A544_Grid {
    u8 unk_000[0x4F4];
    u8 m_4F4;
    u8 m_4F5;
    u8 m_4F6;
    u8 m_4F7;
};
// 8-byte pane table entry
struct Unk_DllBox_0001A544_Pane {
    u32 m_00;
    u32 m_04;
};
// 0x20-byte record consumed by each shown item
struct Unk_DllBox_0001A544_Record {
    u8 unk_00[0x20];
};
struct Unk_DllBox_0001A544_Arg {
    Unk_DllBox_0001A544_Record *m_00;
    s32 m_04;
};
struct Unk_DllBox_0001A544_Triple {
    s32 m_00;
    s32 m_04;
    s32 m_08;
};
#endif
