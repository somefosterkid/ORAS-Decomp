#include "DllKawaigari/KgVec.h"

extern "C" const u16 data_DllKawaigari_000DE224[];
extern "C" const s16 data_DllKawaigari_000DE23C[];
extern "C" const s16 data_DllKawaigari_000DE254[];
extern "C" const s32 *const data_DllKawaigari_0010065C[];

//! DllKawaigari:0x0000E2FC f_DllKawaigari_0000E2FC
s32 f_DllKawaigari_0000E2FC(KgVec *in, KgVec *out, u16 id) {
    if (in == 0) return -22;
    if (out == 0) return -24;
    s16 i = 0;
    do {
        if (data_DllKawaigari_000DE224[i] == id) break;
        if (data_DllKawaigari_000DE224[i + 1] == id) {
            i = i + 1;
            break;
        }
        i = i + 2;
    } while (i < 12);
    if (i == 12) return -28;
    u16 nin = in->m_count;
    u16 nout = out->m_count;
    if (data_DllKawaigari_000DE23C[i] != nin || data_DllKawaigari_000DE254[i] != nout) return -1;
    s16* v_data24 = in->m_data;
    s16 *src = v_data24;
    s16 *dst = out->m_data;
    if (src == 0 || dst == 0) return -22;
    { u16 k = 0; while (k < nout) {
        const s16 *p = src;
        s32 sum = 0;
        if (nin != 0) {
            u32 j = nin;
            u16 tmp = k;
            const s32 *t = data_DllKawaigari_0010065C[i] + tmp;
            for (; j != 0; j--) {
                s32 m = *p++ * *t;
                if (m > 0) m = (u32)m >> 5;
                else m = -(s32)((u32)-m >> 5);
                sum += m;
                t += nout;
            }
        }
        if (sum > 0) sum = (u32)sum >> 12;
        else sum = -(s32)((u32)-sum >> 12);
        dst[k] = sum; k++; } }
    return 0;
}
