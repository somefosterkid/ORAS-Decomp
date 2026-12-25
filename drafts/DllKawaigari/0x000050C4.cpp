//! DllKawaigari:0x000050C4 sub_DllKawaigari_000050C4
#include "DllKawaigari/KawaigariCluster.h"

extern "C" void sub_DllKawaigari_000001A8(void *a0, u32 a1);
extern "C" s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
extern KawaigariCluster data_DllKawaigari_00055A80[];
extern KawaigariPoint data_DllKawaigari_000E02EC[];
extern s16 data_DllKawaigari_000E02A8[];

static inline void StartCluster(KawaigariCluster *c, const KawaigariPoint *seed) {
    c->sumX = seed->x << 8;
    c->sumY = seed->y << 8;
    c->x = seed->x << 8;
    c->y = seed->y << 8;
    c->count = 1;
}

static inline s32 AbsDiff(const s32 &a, s32 b) {
    s32 d = a - b;
    if (d < 0) {
        d = b - a;
    }
    return d;
}

static __forceinline s32 MakeClusters(const KawaigariPoint *pts, const s32 &points, const KawaigariPoint *seed, const s16 *half) {
    StartCluster(&data_DllKawaigari_00055A80[0], seed);
    s32 count = 1;
    s32 r = *half * 2;
    s32 num = points;
    for (s32 i = 0; i < num; i++) {
        s32 x = pts[i].x;
        s32 y = pts[i].y;
        KawaigariCluster *hit = &data_DllKawaigari_00055A80[count];
        s32 j;
        for (j = 0; j < count; j++) {
            KawaigariCluster *c = &data_DllKawaigari_00055A80[j];
            if (c->count > 0) {
                s32 dx = AbsDiff(c->x, x);
                s32 dy = AbsDiff(c->y, y);
                if (dx * dx * 25 / 9 + dy * dy * 25 / 4 < r * r << 16) {
                    hit = c;
                    break;
                }
            }
        }
        s32 n = hit->count + 1;
        s32 sy = hit->sumY + y;
        s32 sx = hit->sumX + x;
        hit->sumX = sx;
        hit->sumY = sy;
        hit->count = n;
        hit->x = sub_DllKawaigari_000001B0(sx, n);
        hit->y = sub_DllKawaigari_000001B0(sy, n);
        count += j == count ? 1 : 0;
    }
    return count;
}

extern "C" void sub_DllKawaigari_000050C4(KawaigariStroke *strokes, const s32 *mtx) {
    sub_DllKawaigari_000001A8(data_DllKawaigari_00055A80, 0x2800);
    for (s32 k = 0; k < 3; k++) {
        KawaigariStroke *stroke = &strokes[k];
        KawaigariStrokeInfo *info = &stroke->info;
        const KawaigariPoint *pts = stroke->points;
        sub_DllKawaigari_000001A8(data_DllKawaigari_00055A80, 0x2800);
        KawaigariStrokeInfo * info_in = info;
        const KawaigariPoint *seed = &data_DllKawaigari_000E02EC[k];
        const s16 *half = &data_DllKawaigari_000E02A8[k];
        const s16 * half_in = half;
        s32 count = MakeClusters(pts, info_in->numPoints, seed, half_in);
        strokes->info.numClusters = count;
        s32 best = 0;
        s32 most = 0;
        for (s32 j = 0; j < count; j++) {
            s32 n = data_DllKawaigari_00055A80[j].count;
            if (n > most) {
                best = j;
                most = n;
            }
        }
        s32 cx = data_DllKawaigari_00055A80[best].x;
        info_in->center.x = cx;
        s32 cy = data_DllKawaigari_00055A80[best].y;
        s32 cy_in = cy;
        info_in->center.y = cy_in;
        const s32 * mtx_in = mtx;
        stroke->info.screen.x = (mtx_in[0] * cx + mtx_in[1] * cy + (mtx_in[2] << 8) + 0x40000) >> 19;
        s32 cx_in = cx;
        stroke->info.screen.y = (mtx_in[3] * cx_in + mtx_in[4] * cy + (mtx_in[5] << 8) + 0x40000) >> 19;
    }
}
