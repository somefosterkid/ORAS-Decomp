#ifndef UNK_VEC3STEPPERG_H
#define UNK_VEC3STEPPERG_H
#include "Unk_Vec3Stepper.h"
// g6t912: the third stepper class of DllBattle (Init = DllBattle:0x000D764C, a clone of Unk_Vec3Stepper::Init
// 0x000D736C and Unk_Vec3StepperF::Init 0x000D79E8). By RTTI gfl::math::TransVec<TransCurveFast<float>>. Its per-axis track has its own vtables (base 0xE61D8, final
// 0xE60E8); names are guesses, offsets and slots are the game's.
struct Unk_Vec3LinearTrackGBase : Unk_Vec3Track {
    Unk_Vec3LinearTrackGBase(const Unk_StepValue& start, const Unk_StepValue& end, s32 duration) {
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
struct Unk_Vec3LinearTrackG : Unk_Vec3LinearTrackGBase {
    Unk_Vec3LinearTrackG(const Unk_StepValue& start, const Unk_StepValue& end, s32 duration)
        : Unk_Vec3LinearTrackGBase(start, end, duration) {}
    virtual ~Unk_Vec3LinearTrackG();
    virtual const Unk_StepValue* Step();
};
// vtable 0x000E61A4
struct Unk_Vec3StepperG : Unk_Vec3StepperBase {
    // Inlined where the battle camera starts a move (DllBattle:0x000616C4).
    Unk_Vec3StepperG(const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, Unk_main_Heap* heap)
        : m_trackX(0), m_trackY(0), m_trackZ(0) {
        Init(from, to, duration, heap);
    }
    virtual ~Unk_Vec3StepperG();
    virtual void Init(const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, Unk_main_Heap* heap);
    Unk_Vec3Track* m_trackX; // +0x34
    Unk_Vec3Track* m_trackY; // +0x38
    Unk_Vec3Track* m_trackZ; // +0x3C
};
#endif
