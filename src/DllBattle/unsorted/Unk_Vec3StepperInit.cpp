//@flags: fpreg
#include "Unk_Vec3StepperG.h"

// g6t557: built with fpreg (27 w; only this/from colouring left: r5/r4 in the game, r4/r5 here)
//! DllBattle:0x000D764C _ZN16Unk_Vec3StepperG4InitEPK9Unk_Vec3iS2_iP13Unk_main_Heap
void Unk_Vec3StepperG::Init(const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, Unk_main_Heap* heap) {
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
        m_trackX = new (heap) Unk_Vec3LinearTrackG(from->x, to->x, duration);
    }
    if (from->y.m_value != to->y.m_value) {
        m_trackY = new (heap) Unk_Vec3LinearTrackG(from->y, to->y, duration);
    }
    if (from->z.m_value != to->z.m_value) {
        m_trackZ = new (heap) Unk_Vec3LinearTrackG(from->z, to->z, duration);
    }
}
