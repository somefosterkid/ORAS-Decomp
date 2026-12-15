#include "DllSequence/Unk_SeqAngleObj.h"

void f_DllSequence_000001A0(void* src, Vec3* dst, u32 count);

// reads the angle from the stream in degrees and converts it to radians
//! DllSequence:0x0000715C f_DllSequence_0000715C
void f_DllSequence_0000715C(Unk_SeqAngleObj* self, void* src) {
    f_DllSequence_000001A0(src, &self->m_angle, 1);
    self->m_angle.x *= 0.017453292f;
    self->m_angle.y *= 0.017453292f;
    self->m_angle.z *= 0.017453292f;
}
