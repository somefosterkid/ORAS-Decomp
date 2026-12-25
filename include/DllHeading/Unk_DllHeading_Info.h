#ifndef INCLUDE_DLLHEADING_UNK_DLLHEADING_INFO_H
#define INCLUDE_DLLHEADING_UNK_DLLHEADING_INFO_H

#include "types.h"
#include "Unk_main_LytUtil.h"

// The state of one game: a member of the screen at +0x34, whose address the core object keeps at +0x4C
// (DllHeading:0000843C passes it to the core's constructor 00003750), so every part reads it there.
// Names are guesses; the offsets are the game's.
struct Unk_DllHeading_Info {
    s32 m_mode;            // +0x0, 2 and 3 are the modes without a step display
    s32 m_step;            // +0x4, row of the gauge table, -1 before the first
    s32 m_8;               // +0x8, index into data_DllHeading_0000D798 in course 3
    s32 m_score;           // +0xc, capped at 999
    s32 m_combo;           // +0x10
    s32 m_bestCombo;       // +0x14
    s32 m_18;              // +0x18, frames left
    f32 m_gauge;           // +0x1c
    s32 m_20;              // +0x20, frames since the last ball, -1 = none running
    s32 m_24;              // +0x24
    s32 m_28;              // +0x28
    s32 m_2c;              // +0x2c, frames of the step
    s32 m_30;              // +0x30
    s32 m_34;              // +0x34
    s32 m_38[3];           // +0x38, slot of each lane, -1 = none
    s16 m_44;              // +0x44
    u8 m_46;               // +0x46, the rank reached
    s32 m_48;              // +0x48, the points won
    const s32* m_4c;       // +0x4c, the reward counts of the rank
    u8 m_50;               // +0x50
    u8 m_51;
    u8 m_52;
    u8 m_53;
    u8 m_54;
    u8 m_55;
    u8 m_full;             // +0x56
    u8 m_57;
    u8 m_58;
    u8 m_59;
    u8 m_5a;
    void* m_5c;            // +0x5c
    s32 m_course;          // +0x60, one of the four gauge tables
};

// The core object as the parts see it: LytUtil's resource holder first.
struct Unk_DllHeading_Core : Unk_main_LytUtil_Res {
    f32 m_20[9];           // +0x20, three vectors
    void* m_44;            // +0x44
    void* m_48;            // +0x48
    Unk_DllHeading_Info* m_info;  // +0x4c
    u8 m_50;               // +0x50
};

#endif
