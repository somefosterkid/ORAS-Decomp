#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_SCENEPARAMS_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_SCENEPARAMS_H

#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
#include "main/Unk_main_struct_0046D9B8_A1.h"

// the pane ids of the zukan's entry slots and the Pokemon shown by the current one
struct Unk_DllSangoZukan_EntryPanes {
    u8 unk_0[0xc];
    u32 m_ids[52];
    Unk_main_vtable_005DE89C* m_pokemon;  // +0xdc
    u8 m_current;                         // +0xe0

    u32 CurrentId() const { return m_ids[m_current]; }
};

// the digit count and padding mode a number pane is written with
struct Unk_DllSangoZukan_NumberForm {
    s32 m_digits;
    s32 m_mode;

    Unk_DllSangoZukan_NumberForm(const s32 &digits, const s32 &mode) : m_digits(digits), m_mode(mode) {}
};

struct Unk_DllSangoZukan_GameBlocks {
    u8 unk_0[0x13648];
    Unk_main_struct_0046D9B8_A1 m_zukan;
};

struct Unk_DllSangoZukan_GameRef {
    Unk_DllSangoZukan_GameBlocks* m_blocks;
};

// what the zukan screen was opened with: message ids and flags
struct Unk_DllSangoZukan_SceneParams {
    u8 unk_0[0x18];
    Unk_DllSangoZukan_GameRef* m_game;  // +0x18
    u8 unk_1c[0x14];
    s32 m_30;
    s32 m_34;
    s8 m_38;
    u8 unk_39[0x7];
    s32 m_40;
    s32 m_44;
    s8 m_48;
};

#endif
