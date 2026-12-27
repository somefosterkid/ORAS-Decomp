#ifndef INCLUDE_UNK_DLLTOWNMAP_VIEW_00005394_H
#define INCLUDE_UNK_DLLTOWNMAP_VIEW_00005394_H
#include "types.h"

struct Unk_DllTownmap_view_00005394_HeapOwner {
    void *m_0;
    void *m_4;
};

struct Unk_DllTownmap_view_00005394_Entry {
    u8 unk_0[4];
    u16 m_4;
    u16 m_6;
    s32 m_8;  // 1 = shown (DllTownmap:0x00005A80)
    u8 unk_C[0x94];
};

struct Unk_DllTownmap_view_00005394_Param {
    void *m_0;
    void *m_4;
    u32 unk_8[2];
    u32 m_10;
    u32 unk_14;
    s32 m_18;
    f32 m_1C;
    u32 unk_20[9];
    void *m_44;  // the view's CallBack part
    u32 unk_48;
    u32 m_4C;
    void *m_50;
};

struct Unk_DllTownmap_view_00005394_Panes {
    u32 unk_0[4];
    u32 m_10[6][2];
};

struct Unk_DllTownmap_view_00005394_Pos {
    f32 x;
    f32 y;
};

class Unk_DllTownmap_view_00005394 {
public:
    u8 unk_0[0x5c];
    void *m_5C;
    u8 unk_60[0x18];
    u32 m_78;
    u8 unk_7C[0x4];
    void *m_80;  // the spot table (DllTownmap:0x00007E0C)
    u8 unk_84[0x4];
    Unk_DllTownmap_view_00005394_HeapOwner *m_88;
    u8 unk_8C[0x4];
    u32 m_90;
    void *m_94;
    void *m_98;
    void *m_9C;
    u8 m_A0;
    u8 unk_A1[0x7];
    Unk_DllTownmap_view_00005394_HeapOwner *m_A8;
    u8 unk_AC[0x2];
    u8 m_AE;
    u8 unk_AF[0x1];
    Unk_DllTownmap_view_00005394_Entry m_B0[80];
    u32 m_32B0;
    u8 unk_32B4[0x16];
    u16 m_32CA;
    u16 m_32CC;
    u16 m_32CE;
    s16 m_32D0;  // number of the entry the cursor is on
};
#endif
