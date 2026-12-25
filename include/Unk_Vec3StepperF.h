#ifndef UNK_VEC3STEPPERF_H
#define UNK_VEC3STEPPERF_H

#include "Unk_Vec3Stepper.h"

// Track the stepper builds per axis (0x1C bytes): a base (vtable 0xE61FC) and its final class (0xE6130).
struct Unk_Vec3FloatTrackBase : Unk_Vec3Track {
    Unk_Vec3FloatTrackBase(const f32* from, const f32* to, s32 duration) {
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
struct Unk_Vec3FloatLinearTrack : Unk_Vec3FloatTrackBase {
    Unk_Vec3FloatLinearTrack(const f32* from, const f32* to, s32 duration) : Unk_Vec3FloatTrackBase(from, to, duration) {}
    virtual const Unk_StepValue* Step();
};

// the class (vtable 0xE61D0); slot 7 is Init
struct Unk_Vec3StepperF : Unk_Vec3StepperBase {
    // Inlined where the battle camera starts a move (DllBattle:0x000616C4).
    Unk_Vec3StepperF(const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, Unk_main_Heap* heap)
        : m_trackX(0), m_trackY(0), m_trackZ(0) {
        Init(from, to, duration, heap);
    }
    virtual ~Unk_Vec3StepperF();
    virtual void Init(const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, Unk_main_Heap* heap);
    Unk_Vec3Track* m_trackX; // +0x34
    Unk_Vec3Track* m_trackY; // +0x38
    Unk_Vec3Track* m_trackZ; // +0x3C
};

#endif
