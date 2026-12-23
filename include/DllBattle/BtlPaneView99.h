#ifndef INCLUDE_DLLBATTLE_BTLPANEVIEW99_H
#define INCLUDE_DLLBATTLE_BTLPANEVIEW99_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/BtlSlotFx.h"

class Unk_KgSlotSet;

// one row of the pane-id table at data_DllBattle_000D90A0 (0x64 bytes)
struct BtlPaneRow99 {
    u8 m_0;
    u8 m_pad1[8 - 1];
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u8 m_pad20;
    u8 m_21;
    u8 m_pad22[2];
    u32 m_24[4];
    u32 m_34[4];
    u32 m_44[4];
    u32 m_54[4];
};

extern BtlPaneRow99 data_DllBattle_000D90A0[];

// battle layout view with the same shape as BtlPaneView: a layout object at +4, a handle at +0xF4
struct BtlPaneView99 {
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
    u8 m_pad24[0xDA - 0x24];
    u8 m_da;
    u8 m_padDB[0xF4 - 0xDB];
    Unk_KgSlotSet* m_f4;

    Unk_DllBattle_PokeParam* entryTable();
    void show_ratio(u32 idx);
    void show_hp(u32 idx);
};

#endif
