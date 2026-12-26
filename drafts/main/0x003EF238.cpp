//@flags: fpregO2
//! 0x003EF238 sub_main_003EF238
#include "types.h"
#include "RemovedCall.h"
#include "Unk_003EF238.h"
extern "C" f32 sub_main_003EF238(const Unk_003EF238 *self, s32 frame, f32 time, f32 dur) {
    s32 n = self->m_3e * (s32)dur;
    const f32 *a = self->TableA();
    const f32 *b = self->TableB();
    u16 unit = self->m_3c;
    s32 i = frame + n / 2;
    f32 va, vb;
    s32 j = n / 2 - frame - 1;
    if (i < 0) {
        va = 1.0f;
        vb = 1.0f;
    } else if (i < n) {
        va = (self->m_40 && frame >= 0) ? a[j] : a[i];
        vb = (self->m_41 && frame >= 0) ? b[j] : b[i];
    } else {
        va = 1.0f;
        vb = 1.0f;
    }
    f32 r = va + (vb - va) * (time / (unit * dur));
    if (!(r >= 0.0f)) {
        sub_removed(0, 0, 0);
        return 0.0f;
    }
    return r;
}
