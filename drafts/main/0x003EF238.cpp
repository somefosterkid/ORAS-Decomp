//@flags: fpregO2
//! 0x003EF238 sub_main_003EF238
#include "types.h"
#include "RemovedCall.h"
#include "Unk_003EF238.h"
extern "C" f32 sub_main_003EF238(const Unk_003EF238 *self, s32 frame, f32 time, f32 dur) {
    s32 h4 = (s32)dur;
    s32 h1 = self->m_3e;
    s32 n = h1 * h4;
    const f32 *a = self->TableA();
    const Unk_003EF238 * h3 = self;
    const f32 *b = h3->TableB();
    u16 unit = h3->m_3c;
    s32 i = frame + n / 2;
    f32 va, vb;
    s32 j = n / 2 - frame - 1;
    s32 h0 = j;
    if (i < 0) {
        va = 1.0f;
        vb = 1.0f;
    } else if (i < n) {
        va = (h3->m_40 && frame >= 0) ? a[h0] : a[i];
        vb = (h3->m_41 && frame >= 0) ? b[j] : b[i];
    } else {
        va = 1.0f;
        vb = 1.0f;
    }
    dur = va + (time / (dur * unit)) * (vb - va);
    if (!(dur >= 0.0f)) {
        s32 h2 = 0;
        s32 h5 = 0;
        { s16 ld0 = (s16)h5; u8 ld1 = (u8)h2; sub_removed(ld0, ld1, h2);
         }return 0.0f;
    }
    return dur;
}
