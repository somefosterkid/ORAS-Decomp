//! 0x004EE7EC sub_main_004EE7EC
#include "main/Unk_SlopeOwner_004EE7EC.h"
#include "main/sub_main_001484D4.h"

extern "C" void sub_main_004EE7EC(Unk_SlopeOwner_004EE7EC *self, Vec3 *pos, f32 *slope) {
    Vec3 dir;
    { Unk_SlopeHit_004EE7EC *hit = self->m_hit; *pos = hit->m_pos; }
    Vec3Init down(0.0f, -1.0f, 0.0f);
    { Unk_SlopeHit_004EE7EC *hit = self->m_hit; dir = hit->m_normal; }
    sub_main_001484D4(&dir, &dir);
    f32 d = dir.x * down.x + dir.y * down.y + dir.z * down.z;
    if (d > 0.0f) {
        d += 0.65f;
        if (d > 1.0f) d = 1.0f;
    }
    *slope = d;
}
