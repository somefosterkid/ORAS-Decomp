#include "Unk_Vec3Stepper.h"

//! DllBattle:0x000D764C _ZN15Unk_Vec3Stepper4InitEPK9Unk_Vec3iS2_iP19Unk_Vec3StepperHeap
void Unk_Vec3Stepper::Init(const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, Unk_Vec3StepperHeap* heap) {
    if (m_trackX) {
        delete m_trackX;
        m_trackX = 0;
    }
    if (m_trackY) {
        delete m_trackY;
        m_trackY = 0;
    }
    if (m_trackZ) {
        delete m_trackZ;
        m_trackZ = 0;
    }
    m_origin = *from;
    m_current = *from;
    m_target = *to;
    m_duration = duration;
    m_frame = 0;
    m_finished = 0;
    if (from->x.m_value != to->x.m_value) {
        m_trackX = new (heap) Unk_Vec3LinearTrack(from->x, to->x, duration);
    }
    if (from->y.m_value != to->y.m_value) {
        m_trackY = new (heap) Unk_Vec3LinearTrack(from->y, to->y, duration);
    }
    if (from->z.m_value != to->z.m_value) {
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
