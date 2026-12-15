#ifndef UNK_VEC3STEPPER_H
#define UNK_VEC3STEPPER_H

#include "types.h"

// The classes, virtual slots and field names are guesses; only the offsets and vtable slots are the game's.
struct Unk_Vec3i {
    union { s32 x; f32 fx; };   // the game uses these words as ints and as floats
    union { s32 y; f32 fy; };
    union { s32 z; f32 fz; };
};

struct Unk_Vec3Track {
    virtual ~Unk_Vec3Track();  // slot 0 (+0x00) D1, slot 1 (+0x04) D0
    virtual void vf2();        // slot 2 (+0x08)
    virtual const s32* Step(); // slot 3 (+0x0C)
};

// Track the stepper builds per axis (0x1C bytes): a base (vtable 0xE61FC) and its final class (0xE6130).
struct Unk_Vec3TrackBase : Unk_Vec3Track {
    Unk_Vec3TrackBase(const f32* from, const f32* to, s32 duration) {
        m_start = *from;
        m_cur = *from;
        m_end = *to;
        m_duration = duration;
        m_10 = 0;
        m_done = 0;
    }
    f32 m_start;     // +0x04
    f32 m_end;       // +0x08
    f32 m_cur;       // +0x0C
    s32 m_10;        // +0x10
    s32 m_duration;  // +0x14
    u8 m_done;       // +0x18
};
struct Unk_Vec3LinearTrack : Unk_Vec3TrackBase {
    Unk_Vec3LinearTrack(const f32* from, const f32* to, s32 duration) : Unk_Vec3TrackBase(from, to, duration) {}
    virtual const s32* Step();
};

// the class (vtable 0xE61D0); slot 7 is Init
struct Unk_Vec3Stepper {
    virtual ~Unk_Vec3Stepper();  // slots 0 (D1) and 1 (D0)
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void Init(const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, void* heap);
    Unk_Vec3i m_start;       // +0x04

    Unk_Vec3i m_target;      // +0x10
    Unk_Vec3i m_current;     // +0x1C
    s32 m_frame;             // +0x28
    s32 m_duration;          // +0x2C
    u8 m_finished;           // +0x30
    u8 m_pad31[3];
    Unk_Vec3Track* m_trackX; // +0x34
    Unk_Vec3Track* m_trackY; // +0x38
    Unk_Vec3Track* m_trackZ; // +0x3C
};

#endif
