#ifndef DLLBATTLE_BTLSLOTFX_H
#define DLLBATTLE_BTLSLOTFX_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_00061A04.h"

struct Unk_DllBattle_PokeParam;
struct Unk_KgSlotSet;

// One 0x68-byte entry of the battle slot effect table.
struct Unk_DllBattle_SlotFx {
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
    u8 m_pad25;
    u8 m_26;
    u8 m_pad27;
    u32 m_28[4];
    u32 m_38[4];
    u32 m_48[4];
    u32 m_58[4];
};

extern Unk_DllBattle_SlotFx data_DllBattle_000D9528[];

// Source of the per-side Unk_00061A04 list (slot 0 of its vtable).
struct Unk_DllBattle_SideSource {
    virtual Unk_00061A04* getSides();
};

struct Unk_DllBattle_SlotFxUser {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    // number value into pane of set (digits, then two flags)
    virtual void setPaneNumber(Unk_KgSlotSet* set, u32 pane, u32 value, u32 digits, u32 a, u32 b);
    u8 m_4[0x1C];
    Unk_DllBattle_SideSource* m_20;
    u8 m_pad24[0xD9 - 0x24];
    u8 m_d9;
    u8 m_da;
    u8 m_padDB[0xF4 - 0xDB];
    Unk_KgSlotSet* m_f4;
    u8 m_padF8[4];
    void* m_fc;

    void applySlot(s32 slot);

    Unk_DllBattle_PokeParam* entryTable();
    void showRatio(u32 slot);
    void showHp(u32 slot);
    void syncSlots();
    void setSlotPanes(u32 n, bool off);
};

u32 f_DllBattle_0005ADD4(Unk_DllBattle_PokeParam* t, u32 i);
void f_DllBattle_00056148(Unk_DllBattle_PokeParam* t, u32 i, u8* a, u8* b);


#endif
