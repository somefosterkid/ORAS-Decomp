#ifndef INCLUDE_DLLBATTLE_BTLPANEVIEW_H
#define INCLUDE_DLLBATTLE_BTLPANEVIEW_H

#include "types.h"

class Unk_KgSlotSet;

// one row of the pane-id table at data_DllBattle_000D99FC (0x68 bytes)
struct BtlPaneRow {
    u8 m_pad0[0xC];
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u8 m_24;
    u8 m_pad25[0x68 - 0x25];
};

// battle layout view: a layout object at +4 and a handle at +0xF4
struct BtlPaneView {
    u8 m_pad0[4];
    u32 m_4;
    u8 m_pad8[0xF4 - 8];
    Unk_KgSlotSet* m_f4;
    void setup_row(u32 idx);
};

#endif
