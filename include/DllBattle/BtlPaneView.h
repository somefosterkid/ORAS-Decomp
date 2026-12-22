#ifndef INCLUDE_DLLBATTLE_BTLPANEVIEW_H
#define INCLUDE_DLLBATTLE_BTLPANEVIEW_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/BtlSlotFx.h"

class Unk_KgSlotSet;

// one row of the pane-id table at data_DllBattle_000D99FC (0x68 bytes)
struct BtlPaneRow {
    u8 m_0;
    u8 m_pad1[3];
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u8 m_24;
    u8 m_pad25[0x28 - 0x25];
    u32 m_28[4];
    u32 m_38[4];
    u32 m_48[4];
    u32 m_58[4];
};

// battle layout view: a layout object at +4 and a handle at +0xF4
struct BtlPaneView {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    // number value into pane of set (digits, then two flags)
    virtual void setPaneNumber(Unk_KgSlotSet* set, u32 pane, u32 value, u32 digits, u32 a, u32 b);
    u32 m_4;
    u8 m_pad8[0x20 - 8];
    Unk_DllBattle_SideSource* m_20;
    u8 m_pad24[0xD9 - 0x24];
    u8 m_d9;
    u8 m_da;
    u8 m_padDB[0xF4 - 0xDB];
    Unk_KgSlotSet* m_f4;
    u8 m_padF8[4];
    void* m_fc;
    void setup_row(u32 idx);
    Unk_DllBattle_PokeParam* entryTable();
    void show_ratio(u32 idx);
    void show_hp(u32 idx);
    void syncSlots();
    void setSlotPanes(u32 n, bool off);

};

#endif
