#ifndef FIELD_EVENT_STATE_H
#define FIELD_EVENT_STATE_H

#include "types.h"

// A field event step: the object it drives, and the id byte handed to the shared event helpers.
// the step part of a field event state (+0x10): a state byte, and a counter at +2
struct FieldEventStep {
    u8 m_0;
    u8 m_pad01;
    u16 m_2;
};

// the step of a character motion (DllField:0x00081718): the motion id, what the start found and the speeds
struct FieldEventMotionStep {
    s16 m_id;
    u16 m_2;
    u8 m_4;
    u8 m_5;        // the flag the start was given
    u8 m_hasX;
    u8 m_hasZ;
    f32 m_x;
    f32 m_z;
    u16 m_10;
    u16 m_12;
    f32 m_stepX;
    f32 m_stepZ;
    f32 m_1c;
    f32 m_20;
};

// a delayed step (DllField:0x00047FA4, 0x0004815C): frames left, counted down past 0
struct FieldEventDelayStep {
    u8 m_00[0x1e];
    s8 m_wait;
};

// the sit commands (DllField:0x00045784, 0x000486A8): frame counter and the height of the seat over the ground
struct FieldEventSitStep {
    s16 m_0;
    f32 m_4;
};

// a move to a point (DllField:0x00041258): frames waited, then the target
struct FieldEventMoveStep {
    u16 m_0;
    f32 m_4[3];     // x, y, z
};

struct FieldEventState {
    void *m_0;
    u8 m_pad04[6];
    u8 m_a;
    u8 m_pad0b;
    s32 m_c;
    union {
        FieldEventStep m_step;          // +0x10
        FieldEventSitStep m_sit;        // +0x10
        FieldEventMotionStep m_motion;  // +0x10
        f32 m_range[2];                 // +0x10: a from/to pair (DllField:0x0003B250)
        FieldEventDelayStep m_delay;    // +0x10
        FieldEventMoveStep m_move;      // +0x10
    };
};

#endif
