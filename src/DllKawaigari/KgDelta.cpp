#include "DllKawaigari/KgDelta.h"

extern "C" const u16 data_DllKawaigari_000DE224[];
extern "C" const s16 data_DllKawaigari_000DE254[];
extern "C" const s16 data_DllKawaigari_000DE23C[];
extern "C" const u16 *const data_DllKawaigari_0010062C[];
extern "C" const u16 *const data_DllKawaigari_001005FC[];

//! DllKawaigari:0x0000B1C8 f_DllKawaigari_0000B1C8
s32 f_DllKawaigari_0000B1C8(KgDelta *d, u16 id) {
    if (d == 0) return -22;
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
    s32 n = d->m_count;
    if (data_DllKawaigari_000DE254[i] != n) return -1;
    u16 *p = d->m_data;
    if (p == 0) return -22;
    if (n > 0) {
        const u16 *src = data_DllKawaigari_0010062C[i];
        for (s32 k = 0; k < n; k++) {
            p[k] += src[k];
        }
    }
    return 0;
}

//! DllKawaigari:0x0000CBA8 f_DllKawaigari_0000CBA8
s32 f_DllKawaigari_0000CBA8(KgDelta *d, u16 id) {
    if (d == 0) return -22;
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
    s32 n = d->m_count;
    if (data_DllKawaigari_000DE23C[i] != n) return -1;
    u16 *p = d->m_data;
    if (p == 0) return -22;
    if (n > 0) {
        const u16 *src = data_DllKawaigari_001005FC[i];
        for (s32 k = 0; k < n; k++) {
            p[k] -= src[k];
        }
    }
    return 0;
}
