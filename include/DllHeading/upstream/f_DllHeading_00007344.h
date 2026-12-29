#ifndef INCLUDE_DLLHEADING_UPSTREAM_F_DLLHEADING_00007344_H
#define INCLUDE_DLLHEADING_UPSTREAM_F_DLLHEADING_00007344_H

// from lovinitvernon/oras-decomp (CC0), src/DllHeading/unsorted/f_DllHeading_00007344.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllHeading_00007344__DllHeading_0x00007344.cpp
#include "types.h"
// One frame of the heading game while it runs. All names but the addresses are guesses.
struct Unk_DllHeading_Track {
    s32 m_time;
    s32 m_step;
    u8 pad_8[0x2C];
};
struct Unk_DllHeading_Ball {
    u8 pad_0[0x2C];
    Unk_DllHeading_Track m_tracks[3];
};
struct Unk_DllHeading_Throw {
    u8 m_state;
    u8 pad_1[3];
    u32 m_flags;
    u8 pad_8[0x34];
};
struct Unk_DllHeading_Throws {
    u8 pad_0[0x20];
    Unk_DllHeading_Throw m_rows[20];
    u8 pad_4D0[4];
    s32 m_now;
    u8 pad_4D8[8];
    s32 m_last;
    u8 pad_4E4[6];
    u8 m_isOver;
};
struct Unk_DllHeading_Layer { u8 pad_0[0xC]; void* m_layout; };
struct Unk_DllHeading_Panel { u8 pad_0[0x10]; void* m_layout; };
struct Unk_DllHeading_Heading {
    u8 pad_0[0x5C];
    s32 m_result;
    s32 m_wait;
    u8 pad_64[0x40];
    Unk_DllHeading_Throws* m_throws;
    void* m_effect;
    u8 pad_AC[4];
    Unk_DllHeading_Panel* m_panel;
    void* m_model;
    Unk_DllHeading_Ball* m_ball;
    u8 pad_BC[8];
    void* m_front;
    Unk_DllHeading_Layer* m_layer;
};

#endif
