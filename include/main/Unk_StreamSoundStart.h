#ifndef INCLUDE_UNK_STREAMSOUNDSTART_H
#define INCLUDE_UNK_STREAMSOUNDSTART_H
#include "types.h"
// Names and layout are guesses; only the offsets are the game's.
struct Unk_StreamVec2 {
    f32 x;
    f32 y;
    Unk_StreamVec2() {}
    Unk_StreamVec2(f32 ax, f32 ay) : x(ax), y(ay) {}
    Unk_StreamVec2(const Unk_StreamVec2 &o) {
        f32 ax = o.x;
        f32 ay = o.y;
        x = ax;
        y = ay;
    }
    Unk_StreamVec2 &operator=(const Unk_StreamVec2 &o) {
        f32 ax = o.x;
        f32 ay = o.y;
        x = ax;
        y = ay;
        return *this;
    }
    void Add(const Unk_StreamVec2 &o) {
        f32 ax = x + o.x;
        f32 ay = y + o.y;
        x = ax;
        y = ay;
    }
};
// object at StreamSound +0x10
struct Unk_StreamPlayerParam {
    u8 unk_0[0x3c];
    f32 m_3c;
    f32 m_40;
    s32 m_44;
    f32 m_48;
    f32 m_4c;
    Unk_StreamVec2 m_50;
};
// command record returned by sub_main_00136570
struct Unk_StreamStartCommand {
    u8 unk_0[4];
    u8 m_4;
    u8 unk_5[7];
    u32 m_c;
    s32 m_10;
    f32 m_14;
    f32 m_18;
    Unk_StreamVec2 m_1c;
    f32 m_24;
    s32 m_28;
    f32 m_2c;
    f32 m_30;
    f32 m_34;
    f32 m_38;
};
// prepare command (same queue); the four arguments are copied as one block
struct Unk_StreamPrepareArgs {
    void *m_0;  // the sound's member at +0x114
    void *m_4;  // the sound's member at +0x1DAC
    u32 m_8;
    u32 m_c;
};
struct Unk_StreamPrepareCommand {
    u8 unk_0[4];
    u8 m_4;
    u8 unk_5[7];
    u32 m_c;
    Unk_StreamPrepareArgs m_10;
};
#endif
