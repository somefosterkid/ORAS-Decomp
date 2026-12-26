#ifndef UNK_VEC3STEPPER_H
#define UNK_VEC3STEPPER_H

#include "types.h"
#include <stddef.h>
#include "HeapNew.h"

// The classes, virtual slots and field names are guesses; only the offsets and vtable slots are the game's.
// g6t557: a float in a struct: Init compares the value with vcmp.f32, but every copy is a struct copy through core
// registers (ldr/str, --no_allow_fpreg_for_nonfpdata), so the components are this wrapper, not bare f32.
union Unk_StepValue {
    f32 m_value;
    s32 m_bits;
};

struct Unk_Vec3i {
    Unk_StepValue x;
    Unk_StepValue y;
    Unk_StepValue z;
};

struct Unk_Vec3Track {
    virtual ~Unk_Vec3Track();  // slot 0 (+0x00) D1, slot 1 (+0x04) D0
    virtual void vf2();        // slot 2 (+0x08)
    virtual const Unk_StepValue* Step(); // slot 3 (+0x0C)
};

// g6t557: the value-holding base whose constructor fills the fields (the game stores the base vptr, the fields, then
// the derived vptr last); the endpoints come by reference (the game reloads *start for m_current after storing m_start).
struct Unk_Vec3LinearTrackBase : Unk_Vec3Track {
    Unk_Vec3LinearTrackBase(const Unk_StepValue& start, const Unk_StepValue& end, s32 duration) {
        m_start = start;
        m_current = start;
        m_end = end;
        m_duration = duration;
        m_unk10 = 0;
        m_done = 0;
    }
    Unk_StepValue m_start;     // +0x04
    Unk_StepValue m_end;       // +0x08
    Unk_StepValue m_current;   // +0x0C
    s32 m_unk10;     // +0x10
    s32 m_duration;  // +0x14
    u8 m_done;       // +0x18
};

// an X/Y/Z track that moves one component (owned and deleted by the stepper)
struct Unk_Vec3LinearTrack : Unk_Vec3LinearTrackBase {
    Unk_Vec3LinearTrack(const Unk_StepValue& start, const Unk_StepValue& end, s32 duration)
        : Unk_Vec3LinearTrackBase(start, end, duration) {}
    virtual ~Unk_Vec3LinearTrack();
    virtual const Unk_StepValue* Step();
};

// the same track with the vtable at DllBattle:0x000E60A0 (rev2), used by the stepper at DllBattle:0x000D736C
struct Unk_Vec3LinearTrack_000E60C4 : Unk_Vec3LinearTrackBase {
    Unk_Vec3LinearTrack_000E60C4(const Unk_StepValue& start, const Unk_StepValue& end, s32 duration)
        : Unk_Vec3LinearTrackBase(start, end, duration) {}
    virtual ~Unk_Vec3LinearTrack_000E60C4();
    virtual const Unk_StepValue* Step();
};



// What the three stepper classes of DllBattle share (gfl::math::TransBase by RTTI): the points, the time and the flag.
// Each constructor writes +0x28 and +0x30 before its own vtable and tracks (DllBattle:0x00061554, 0x000616C4).
struct Unk_Vec3StepperBase {
    Unk_Vec3StepperBase() : m_frame(0), m_finished(1) {}
    virtual ~Unk_Vec3StepperBase() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void Init(const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, Unk_main_Heap* heap) = 0;
    Unk_Vec3i m_origin;      // +0x04
    Unk_Vec3i m_target;      // +0x10
    Unk_Vec3i m_current;     // +0x1C
    s32 m_frame;             // +0x28
    s32 m_duration;          // +0x2C
    u8 m_finished;           // +0x30
};

// vtable 0x000E6178, by RTTI gfl::math::TransVec<TransLiner<float>>; beside it stand Unk_Vec3StepperG (0x000E61A4,
// TransCurveFast) and Unk_Vec3StepperF (0x000E61D0, TransCurveSlow).
struct Unk_Vec3Stepper : Unk_Vec3StepperBase {
    Unk_Vec3Stepper() : m_trackX(0), m_trackY(0), m_trackZ(0) {}
    // DllBattle:0x00061554
    Unk_Vec3Stepper(const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, Unk_main_Heap* heap);
    virtual ~Unk_Vec3Stepper();
    virtual void Init(const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, Unk_main_Heap* heap);
    Unk_Vec3Track* m_trackX; // +0x34
    Unk_Vec3Track* m_trackY; // +0x38
    Unk_Vec3Track* m_trackZ; // +0x3C
};

#endif
