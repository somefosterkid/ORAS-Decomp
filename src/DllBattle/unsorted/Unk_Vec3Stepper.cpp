#include "Unk_Vec3Stepper.h"

static float AsFloat(s32 bits) {
    union {
        s32 i;
        float f;
    } u;
    u.i = bits;
    return u.f;
}

Unk_Vec3LinearTrack::Unk_Vec3LinearTrack(s32 start, s32 end, s32 duration) {
    m_start = start;
    m_current = start;
    m_end = end;
    m_duration = duration;
    m_unk10 = 0;
    m_done = 0;
}

//! DllBattle:0x000D764C _ZN15Unk_Vec3Stepper4InitEPK9Unk_Vec3iS2_iP19Unk_Vec3StepperHeap
void Unk_Vec3Stepper::Init(const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, Unk_Vec3StepperHeap* heap) {
    delete m_trackX;
    m_trackX = 0;
    delete m_trackY;
    m_trackY = 0;
    delete m_trackZ;
    m_trackZ = 0;
    m_origin = *from;
    m_current = *from;
    m_target = *to;
    m_duration = duration;
    m_frame = 0;
    m_finished = 0;
    if (AsFloat(from->x) != AsFloat(to->x)) {
        m_trackX = new (heap) Unk_Vec3LinearTrack(from->x, to->x, duration);
    }
    if (AsFloat(from->y) != AsFloat(to->y)) {
        m_trackY = new (heap) Unk_Vec3LinearTrack(from->y, to->y, duration);
    }
    if (AsFloat(from->z) != AsFloat(to->z)) {
        m_trackZ = new (heap) Unk_Vec3LinearTrack(from->z, to->z, duration);
    }
}

//! DllBattle:0x000D7814 _ZN15Unk_Vec3StepperD0Ev
//! DllBattle:0x000D787C _ZN15Unk_Vec3StepperD2Ev
Unk_Vec3Stepper::~Unk_Vec3Stepper() {
    delete m_trackX;
    delete m_trackY;
    delete m_trackZ;
}
