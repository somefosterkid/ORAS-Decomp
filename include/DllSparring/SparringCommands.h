#ifndef DLLSPARRING_SPARRINGCOMMANDS_H
#define DLLSPARRING_SPARRINGCOMMANDS_H

#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "DllSparring/Unk_DllSparring_PlaceCmd_0000C574.h"

// Records of the sparring mini game's command queue; the game passes them to 0x0000C260 with their kind.
// Offsets are the game's, names are guesses.

// commands of 0x0000C260
struct SparringMarkerCmd {  // kind 0xB
    s32 m_index;
    s32 m_marker;
};

struct SparringMarkerEndCmd {  // kind 5
    s32 m_index;
    s32 m_marker;
    u8 m_result;
};

struct SparringMarkerFullCmd {  // kind 6
    s32 m_index;
    s32 m_marker;
    s8 m_side;
    bool m_9;
};

struct SparringMotionCmd {  // kinds 1 and 2
    s32 m_index;
    s32 m_motion;
    bool m_8;
    s8 m_9;
    s32 m_next;
    s8 m_10;
};

struct SparringWaitCmd {  // kind 0x12
    s32 m_index;
    f32 m_time;
};
struct SparringSlotCmd {  // read by 0x0000F808
    u32 m_side;
    u32 m_slot;
    s8 m_alt;
    u8 m_flag;
    Unk_main_V3 m_pos;  // +0xC
    s32 m_frames;
};
struct SparringHitCmd {  // kind 0xA
    s32 m_index;
    s32 m_marker;
    u32 m_owner;
    u32 m_shot;
    s32 m_damage;
    bool m_14;
    s8 m_side;
};

struct SparringLimitCmd {  // kind 0xE
    s32 m_index;
    s32 m_value;
};

struct SparringSoundCmd {  // kind 0x1C
    s32 m_sound;
};

struct SparringSoundPlayCmd {  // kind 0x1B
    s32 m_sound;
    bool m_4;
    s32 m_8;
    s32 m_index;
};

struct SparringEnterCmd {  // kind 0x11
    s32 m_index;
    bool m_4;
    bool m_5;
};

struct SparringAngryCmd {  // kind 0x13
    s32 m_index;
    s8 m_angry;
};

struct SparringChargeCmd {  // kind 0x1A
    s32 m_index;
    bool m_on;
};

struct SparringPhaseCmd {  // kind 0x17
    s32 m_index;
    s32 m_4;
};

struct SparringEnemyShotCmd {  // kind 0xF
    s32 m_index;
    s32 m_joint;
    s32 m_kind;
    s32 m_type;
    f32 m_10;
    s32 m_14;
    s32 m_power;
    f32 m_1c;
};

struct SparringVolleyCmd {  // kind 0x10
    s32 m_index;
    s32 m_joint;
    Unk_DllSparring_Quat m_8;
    u16 m_18;
    u16 m_1a;
    s32 m_step;
    s32 m_shot;
    s8 m_angry;
    bool m_25;
    bool m_marked;
};

struct SparringSpeedCmd {  // kind 0x14
    s32 m_index;
    bool m_4;
    f32 m_8;
    f32 m_c;
    s32 m_10;
    s32 m_14;
    f32 m_18;
    f32 m_1c;
};

#endif
