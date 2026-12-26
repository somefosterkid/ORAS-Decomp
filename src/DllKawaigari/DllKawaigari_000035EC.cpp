//! DllKawaigari:0x000035EC sub_DllKawaigari_000035EC
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_Obj35EC.h"
extern "C" bool sub_DllKawaigari_000035EC(Unk_DllKawaigari_Obj35EC *self, const u8 *ptr)
{
    s32 *p = self->m_4;
    s32 *limit = self->m_58;
    const s32 *idxs = self->m_a8;
    const s32 *rec = &self->m_2f0[0][0];  // needed for the match
    const s8 (*res)[32] = self->m_e58;
    s32 count = self->m_0;
    s32 sum = 0;
    s32 i = 0;
    if (0 < count) {
        do {
            s32 j = p[0];
            s32 lim = p[1];
            if (j < lim) {
                for (;;) {
                    const s32 *r = rec + j * 5;
                    s32 th = ptr[idxs[j]] - 8;
                    s32 th2 = th;  // needed for the match
                    s32 mask = (s32)(ptr[r[0]] < th2) | (s32)(ptr[r[1]] < th2) << 1 | (s32)(ptr[r[2]] < th2) << 2 | (s32)(ptr[r[3]] < th2) << 3 | (s32)(ptr[r[4]] < th2) << 4;
                    sum = sum + res[j][mask];
                    j = j + 1;
                    if (j < lim) { continue; }
                    break;
                }
            }
            if (sum < *limit) { break; }
            limit = limit + 1;
            i = i + 1;
            p = p + 1;
        } while (i < count);
    }
    return count == i;
}
