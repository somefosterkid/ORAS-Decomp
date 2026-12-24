//@flags: fpreg
//! DllSequence:0x00008414 sub_DllSequence_00008414
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_SeqCameraMoveCommand.h"

extern "C" void sub_DllSequence_00000568(void *camera, Vec3 *position);
extern "C" void sub_DllSequence_00000570(void *camera, Vec3 *target);

static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b) {
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static __forceinline void SetScaled(Vec3 &out, const Vec3 &v, f32 s) {
    out.x = v.x * s;
    out.y = v.y * s;
    out.z = v.z * s;
}

extern "C" void sub_DllSequence_00008414(Unk_SeqCameraMoveCommand *self) {
    if (self->m_1c != self->m_20) {
        void* a_11 = self->m_c->m_camera;
        sub_DllSequence_00000568(a_11, &self->m_startPos);
        SetScaled(self->m_posStep, Sub(self->m_endPos, self->m_startPos), 1.0f / (f32)(self->m_20 - self->m_1c));
        sub_DllSequence_00000570(self->m_c->m_camera, &self->m_startTarget);
        SetScaled(self->m_targetStep, Sub(self->m_endTarget, self->m_startTarget), 1.0f / (f32)(self->m_20 - self->m_1c));
    }
}
