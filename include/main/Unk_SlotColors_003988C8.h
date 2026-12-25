#ifndef UNK_SLOTCOLORS_003988C8_H
#define UNK_SLOTCOLORS_003988C8_H
#include "types.h"
#include "MathTypes.h"
#include "nw_gfx_SceneContext.h"
// Class unknown: the 340-byte record table at +0x30 is the one of Unk_main_cls_003989B0. Names are guesses.
union Unk_SlotColor_003988C8 {
    u32 m_word;
    nw::gfx::ColorBits m_bits;
};
// what 0x003994EC takes back for one channel: an id and its owner (two words)
struct Unk_SlotBind_003994EC {
    u32 m_0;
    u32 m_4;
};
struct Unk_SlotSource_003988C8 {
    u8 m_unk0[2];
    u8 m_bound;             // +0x2: one bit per channel
    u8 m_unk3[5];
    u32 m_slotNibbles;
    u8 m_unkC[0x24 - 0xc];
    Unk_SlotColor_003988C8 m_colors[6];
    u8 m_unk3C[0x13c - 0x3c];
    Unk_SlotBind_003994EC m_binds[3];       // +0x13c
};
struct Unk_SlotEntry_003988C8 {   // 8 bytes
    u32 m_flags;            // 4: m_value was set
    u8 m_value4;
    u8 m_value5;
    u8 m_value;             // +0x6
    u8 m_value7;
};
struct Unk_SlotRow_003988C8 {     // 0x24 bytes
    u32 m_flags;            // 1, 4, 8: m_value4, m_value6, m_value7 was set
    u8 m_value4;
    u8 m_value5;
    u8 m_value6;
    u8 m_value7;
    Unk_SlotEntry_003988C8 m_entries[3];
    u32 m_unk20;

    void SetEntry(s32 entry, u8 value) {
        m_entries[entry].m_value = value;
        m_entries[entry].m_flags |= 4;
    }
    void SetEntry4(s32 entry, u8 value) {
        m_entries[entry].m_value4 = value;
        m_entries[entry].m_flags |= 1;
    }
    void SetEntry7(s32 entry, u8 value) {
        m_entries[entry].m_value7 = value;
        m_entries[entry].m_flags |= 8;
    }
};
// four words a parameter holds (read as floats by 0x00397C60)
struct Unk_SlotParam_00397C60 {
    s32 m_dirty;
    u8 m_unk4[8];
    Vec4 m_value;           // +0xc
};
// the named parameters of a slot (0x2c bytes), set by index (0x00397C60) or by name (0x00397BCC)
struct Unk_SlotParams_00397BCC {
    u8 m_unk0[8];
    const char **m_names;   // +0x8
    u8 m_unkC[8];
    s32 m_count;            // +0x14
    u8 m_unk18[0xc];
    Unk_SlotParam_00397C60 **m_params;  // +0x24
    u8 m_unk28[4];
    // the value read as four floats
    void Set(s32 i, const Unk_Vec4f &value) {
        Unk_SlotParam_00397C60 *param = m_params != 0 ? m_params[i] : 0;
        if (param != 0) {
            param->m_dirty = 1;
            f32 x = value.x;
            f32 y = value.y;
            f32 z = value.z;
            f32 w = value.w;
            Vec4 &to = m_params[i]->m_value;
            to.x = x;
            to.y = y;
            to.z = z;
            to.w = w;
        }
    }
    // the value copied as a whole
    void Copy(s32 i, const Vec4 &value) {
        Unk_SlotParam_00397C60 *param = m_params != 0 ? m_params[i] : 0;
        if (param != 0) {
            param->m_dirty = 1;
            m_params[i]->m_value = value;
        }
    }
};
// a number with its flags (bit 2: m_value was set)
struct Unk_SlotFloat_00397EDC {
    u32 m_flags;
    f32 m_value;
};
struct Unk_SlotState_003988C8 {
    Unk_SlotRow_003988C8 m_rows[6];
    u8 m_unkD8[0xec - 0xd8];
    u32 m_ecDirty : 8;      // +0xec
    u32 m_ec8 : 1;
    u32 m_ec9 : 7;
    u32 m_ec16 : 16;
    u8 m_unkF0[4];
    u32 m_f4_0 : 2;         // +0xf4
    u32 m_f4_2 : 1;
    u32 m_f4_3 : 29;
    Unk_SlotFloat_00397EDC m_floats[3];     // +0xf8
    u8 m_unk110[8];
    s32 m_slots[6];
    Unk_SlotColor_003988C8 m_colors[6];
    Unk_SlotParams_00397BCC m_params;       // +0x148

    void SetEntry(s32 row, s32 entry, u8 value) { m_rows[row].SetEntry(entry, value); }
    void SetEntry4(s32 row, s32 entry, u8 value) { m_rows[row].SetEntry4(entry, value); }
    void SetEntry7(s32 row, s32 entry, u8 value) { m_rows[row].SetEntry7(entry, value); }
    void SetValue4(s32 row, u8 value) {
        m_rows[row].m_value4 = value;
        m_rows[row].m_flags |= 1;
    }
    void SetValue6(s32 row, u8 value) {
        m_rows[row].m_value6 = value;
        m_rows[row].m_flags |= 4;
    }
    void SetValue7(s32 row, u8 value) {
        m_rows[row].m_value7 = value;
        m_rows[row].m_flags |= 8;
    }
};
// the resource's own three channel values of a slot (0x2c bytes)
struct Unk_SlotDefaults_003994EC {
    u32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    u8 m_unk10[0x2c - 0x10];
};
struct Unk_SlotRes_003994EC {
    u8 m_unk0[0x34];
    Unk_SlotDefaults_003994EC *m_defaults;
};
// the three channel values in use: one enable byte each, then the values
struct Unk_SlotChannels_003994EC {
    u32 m_enabled;
    s32 m_values[3];
    void SetEnabled(s32 channel, bool on) {
        s32 shift = channel * 8;
        m_enabled = (m_enabled & ~(0xff << shift)) | (on << shift);
    }
    void Set(s32 channel, s32 value) {
        SetEnabled(channel, value != 0);
        m_values[channel] = value;
    }
};
// 0x24-byte record of the array at +0x190: the base colour at +0x10
struct Unk_SlotBase_00488928 {
    u8 m_unk0[0x10];
    Unk_Vec4f m_color;
    u8 m_unk20[4];
};
struct Unk_SlotColors_003988C8 {
    u8 m_unk0[0x28];
    Unk_SlotRes_003994EC *m_res;
    u8 m_unk2C[4];
    Unk_SlotSource_003988C8 *m_sources;
    u8 m_unk34[0x68 - 0x34];
    Unk_SlotColor_003988C8 **m_colorTables;
    Unk_SlotState_003988C8 *m_states;
    u8 m_unk70[0x10];
    Unk_SlotChannels_003994EC *m_channels;  // +0x80
    u8 m_unk84[0x164 - 0x84];
    s32 m_count;                            // +0x164
    u8 m_unk168[0x190 - 0x168];
    Unk_SlotBase_00488928 *m_bases;         // +0x190

    s32 GetSlot(s32 index, s32 i) const {
        s32 slot = m_states[index].m_slots[i];
        if (slot == -1) {
            slot = (m_sources[index].m_slotNibbles >> (i * 4)) & 0xf;
        }
        return slot;
    }
};
#endif
