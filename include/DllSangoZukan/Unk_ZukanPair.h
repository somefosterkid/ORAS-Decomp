#pragma once
#include "types.h"
struct ZukanPairEntry {
    u8 m_id;
    s32 m_value;
};
struct ZukanFlagRow {
    u8 m_id;
    s32 m_arg;
    u8 m_flag;
};
extern ZukanFlagRow data_DllSangoZukan_0002F3D8[7];
// the screen object of sub_DllSangoZukan_00019D00 (only the used members; offsets are the game's)
class Unk_iface_app_ui_UITouchBarListener;
struct ZukanModeScreen {
    u8 m_00[0x10];
    s32 *m_obj10;        // +0x10
    u8 m_14[0x88 - 0x14];
    s32 m_88;            // +0x88
    u8 m_mode;           // +0x8C
    u8 m_8d[0xD4 - 0x8D];
    u8 m_d4[0xc];        // +0xD4
    Unk_iface_app_ui_UITouchBarListener *m_e0;  // +0xE0: touch bar listener of the page in front
    s32 m_e4;            // +0xE4
    u8 m_e8[0xF0 - 0xE8];
    u8 m_f0;             // +0xF0
    void SetE0(Unk_iface_app_ui_UITouchBarListener *listener);  // removed by armlink (src/DllSangoZukan/removed)
};
