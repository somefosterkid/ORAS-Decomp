#ifndef DLLHEADING_UNK_DLLHEADING_VIEW_00000D18_H
#define DLLHEADING_UNK_DLLHEADING_VIEW_00000D18_H

#include "types.h"

struct Unk_DllHeading_layout_00000D18;

struct Unk_DllHeading_vec2_00000D18 {
    f32 x;
    f32 y;
};

struct Unk_DllHeading_pane_00000D18 {
    u8 m_pad0[0x28];
    Unk_DllHeading_vec2_00000D18 m_pos;
    u8 m_pad30[0x18];
    Unk_DllHeading_vec2_00000D18 m_size;
};

struct Unk_DllHeading_paneRef_00000D18 {
    s32 m_id;
    u8 m_pad4[0x30];
};

struct Unk_DllHeading_entry_00000D18 {
    u8 m_type;
    u8 m_pad1[3];
    u32 m_flags;
    s32 m_group;
    f32 m_speed;
    f32 m_accel;
    u8 m_pad14[0x14];
    f32 m_offset;
    u8 m_pad2c[8];
    u8 m_playedEnter;
    u8 m_playedTouch;
    u8 m_pad36[6];
};

struct Unk_DllHeading_view_00000D18 {
    u8 m_pad0[4];
    u8 m_4[0xC];
    Unk_DllHeading_layout_00000D18 *m_10;
    u8 m_pad14[0xC];
    Unk_DllHeading_entry_00000D18 m_entries[20];
    s32 m_4d0[3];
    s32 m_4dc[3];
    u8 m_pad4e8[0xC];
};

#endif
