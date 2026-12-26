//@flags: fpreg
//! DllHologramMail:0x0000DC9C _ZN15Unk_Vec3Stepper4InitEPK9Unk_Vec3iS2_iP13Unk_main_Heap
#include "types.h"
#include "Unk_Vec3Stepper.h"

static __forceinline void SetupTracks(Unk_Vec3Stepper* self, const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, Unk_main_Heap* heap) {
    self->m_origin = *from;
    self->m_current = *from;
    self->m_target = *to;
    self->m_duration = duration;
    self->m_frame = 0;
    self->m_finished = 0;
    if (from->x.m_value != to->x.m_value) {
        self->m_trackX = new (heap) Unk_Vec3LinearTrack_000E60C4(from->x, to->x, duration);
    }
    if (from->y.m_value != to->y.m_value) {
        self->m_trackY = new (heap) Unk_Vec3LinearTrack_000E60C4(from->y, to->y, duration);
    }
    if (from->z.m_value != to->z.m_value) {
        self->m_trackZ = new (heap) Unk_Vec3LinearTrack_000E60C4(from->z, to->z, duration);
    }
}

void Unk_Vec3Stepper::Init(const Unk_Vec3i* from, const Unk_Vec3i* to, s32 duration, Unk_main_Heap* heap) {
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
    SetupTracks(this, from, to, duration, heap);
}
