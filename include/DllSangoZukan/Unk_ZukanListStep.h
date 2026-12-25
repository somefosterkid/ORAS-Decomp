#pragma once
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E24.h"
#include "DllSangoZukan/Unk_ZukanPair.h"
struct Unk_DllBattle_Obj8;

// The parts shared by the step of DllSangoZukan:00018A60 (only the used members; offsets
// are the game's, the names are guesses).
struct Unk_ZukanListRes {
    u8 m_00[0x50];
    void *m_50;                  // +0x50
    void *m_54;                  // +0x54: message data
};
struct Unk_ZukanListPages {
    u8 m_00[0xC];
    void *m_0c[0x35];            // +0x0C: windows of the pages
    u8 m_e0;                     // +0xE0: the page shown
    void *Current() const { return m_0c[m_e0]; }
};
struct Unk_ZukanListData {
    u8 m_00[0x1C];
    Unk_ZukanListRes *m_1c;      // +0x1C
    u8 m_20[0x2C - 0x20];
    ZukanModeScreen *m_2c;       // +0x2C
    u8 m_30[0x34 - 0x30];
    Unk_ZukanListPages *m_34;    // +0x34
};
struct Unk_ZukanListStep {
    u8 m_00[0x18];
    Unk_ZukanListData *m_18;     // +0x18
    u8 m_1c[0x30 - 0x1C];
    Unk_DllBattle_Obj8 *m_30;    // +0x30
    u8 m_34[0x21C - 0x34];
    Unk_DllSangoZukan_vtable_00030E24 *m_21c;  // +0x21C: touch bar listener
};
