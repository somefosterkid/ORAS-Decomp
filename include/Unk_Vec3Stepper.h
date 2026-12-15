#ifndef UNK_VEC3STEPPER_H
#define UNK_VEC3STEPPER_H

#include "types.h"
#include <stddef.h>

// The classes, virtual slots and field names are guesses; only the offsets and vtable slots are the game's.
struct Unk_Vec3i {
    s32 x;
    s32 y;
    s32 z;
};

struct Unk_Vec3Track {
    virtual ~Unk_Vec3Track();  // slot 0 (+0x00) D1, slot 1 (+0x04) D0
    virtual void vf2();        // slot 2 (+0x08)
    virtual const s32* Step(); // slot 3 (+0x0C)
};

// an X/Y/Z track that moves one component (owned and deleted by the stepper)
struct Unk_Vec3LinearTrack : Unk_Vec3Track {
    Unk_Vec3LinearTrack(s32 start, s32 end, s32 duration);
    virtual ~Unk_Vec3LinearTrack();
    virtual const s32* Step();
    s32 m_start;     // +0x04
    s32 m_end;       // +0x08
    s32 m_current;   // +0x0C
    s32 m_unk10;     // +0x10
    s32 m_duration;  // +0x14
    u8 m_done;       // +0x18
};

struct Unk_Vec3StepperHeap;
void* operator new(size_t size, Unk_Vec3StepperHeap* heap);

struct Unk_Vec3Stepper {
    virtual ~Unk_Vec3Stepper();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void Init(const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, Unk_Vec3StepperHeap* heap);
    Unk_Vec3i m_origin;      // +0x04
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
