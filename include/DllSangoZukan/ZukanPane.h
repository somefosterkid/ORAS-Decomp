#pragma once
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030EB8.h"

// DllSangoZukan pane screen objects (names guessed, offsets are the game's).
struct ZukanPaneBank {
    u8 unk_0[0xC];
    u32 m_ids[0x34];  // +0xC, indexed by m_sel
    void* m_rows;     // +0xDC
    u8 m_sel;         // +0xE0
};

struct ZukanPaneCtrl {
    u8 unk_0[0x54];
    void* m_target;  // +0x54
};

struct ZukanPaneInfo {
    u8 unk_0[0x1C];
    ZukanPaneCtrl* m_ctrl;  // +0x1C
    u8 unk_20[0x14];
    ZukanPaneBank* m_bank;  // +0x34
    u8 unk_38[8];
    Unk_DllSangoZukan_vtable_00030EB8* m_fade;  // +0x40
};

class ZukanPaneScreen {
public:
    u8 unk_0[0x284];
    ZukanPaneInfo* m_info;  // +0x284
    u8 unk_288[0x20];
    void* m_handle;         // +0x2A8
    u8 unk_2AC[0x42];
    s16 m_2EE;
    s16 m_2F0;
    u8 m_2F2;
    u8 unk_2F3[0x15];
    u32 m_308;
    u32 m_30C;
    u32 m_310;
};
