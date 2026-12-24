#ifndef UNK_SLOTCOLORS_003988C8_H
#define UNK_SLOTCOLORS_003988C8_H
#include "types.h"
#include "nw_gfx_SceneContext.h"
// Class unknown: the 340-byte record table at +0x30 is the one of Unk_main_cls_003989B0. Names are guesses.
union Unk_SlotColor_003988C8 {
    u32 m_word;
    nw::gfx::ColorBits m_bits;
};
struct Unk_SlotSource_003988C8 {
    u8 m_unk0[8];
    u32 m_slotNibbles;
    u8 m_unkC[0x24 - 0xc];
    Unk_SlotColor_003988C8 m_colors[6];
    u8 m_unk3C[0x154 - 0x3c];
};
struct Unk_SlotEntry_003988C8 {   // 8 bytes
    u32 m_flags;            // 4: m_value was set
    u8 m_unk4[2];
    u8 m_value;             // +0x6
    u8 m_unk7;
};
struct Unk_SlotRow_003988C8 {     // 0x24 bytes
    u32 m_unk0[2];
    Unk_SlotEntry_003988C8 m_entries[3];
    u32 m_unk20;

    void SetEntry(s32 entry, u8 value) {
        m_entries[entry].m_value = value;
        m_entries[entry].m_flags |= 4;
    }
};
struct Unk_SlotState_003988C8 {
    Unk_SlotRow_003988C8 m_rows[7];
    u8 m_unkFC[0x118 - 0xfc];
    s32 m_slots[6];
    Unk_SlotColor_003988C8 m_colors[6];
    u8 m_unk148[0x174 - 0x148];

    void SetEntry(s32 row, s32 entry, u8 value) { m_rows[row].SetEntry(entry, value); }
};
struct Unk_SlotColors_003988C8 {
    u8 m_unk0[0x30];
    Unk_SlotSource_003988C8 *m_sources;
    u8 m_unk34[0x68 - 0x34];
    Unk_SlotColor_003988C8 **m_colorTables;
    Unk_SlotState_003988C8 *m_states;

    s32 GetSlot(s32 index, s32 i) const {
        s32 slot = m_states[index].m_slots[i];
        if (slot == -1) {
            slot = (m_sources[index].m_slotNibbles >> (i * 4)) & 0xf;
        }
        return slot;
    }
};
#endif
