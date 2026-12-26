//@flags: fpreg
//! DllKawaigari:0x00002140 sub_DllKawaigari_00002140
#include "DllKawaigari/KawaigariCluster.h"

extern "C" void sub_DllKawaigari_000001A8(void *a0, u32 a1);
extern "C" s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
extern KawaigariCluster data_DllKawaigari_00055A80[];
extern KawaigariPoint data_DllKawaigari_000E0288[];
extern s16 data_DllKawaigari_000E0224[];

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
    const KawaigariPoint * pts_in = pts;
    StartCluster(&data_DllKawaigari_00055A80[0], seed);
    const s16 * half_in = half;
    s32 count = 1;
    s32 num = points;
    s32 r = *half_in * 2;
    for (s32 i = 0; i < num; i++) {
        s32 y = pts_in[i].y;
        s32 x = pts_in[i].x;
        s32 x_in = x;
        KawaigariCluster *hit = &data_DllKawaigari_00055A80[count];
        s32 j;
        for (j = 0; j < count; j++) {
            KawaigariCluster *c = &data_DllKawaigari_00055A80[j];
            if (c->count > 0) {
                s32 dx = AbsDiff(c->x, x_in);
                s32 dy = AbsDiff(c->y, y);
                if (dx * dx * 25 / 9 + dy * dy * 25 / 4 < r * r << 16) {
                    hit = c;
                    break;
                }
            }
        }
        s32 n = hit->count + 1;
        s32 sy = hit->sumY + y;
        s32 sx = hit->sumX + x_in;
        hit->sumX = sx;
        hit->sumY = sy;
        hit->count = n;
        hit->x = sub_DllKawaigari_000001B0(sx, n);
        hit->y = sub_DllKawaigari_000001B0(sy, n);
        count += j == count ? 1 : 0;
    }
    return count;
}

extern "C" void sub_DllKawaigari_00002140(KawaigariStroke *strokes, s32 scale, const KawaigariPoint *ofs) {
    s32 k;
    KawaigariStroke *stroke;
    KawaigariStrokeInfo *info;
    const KawaigariPoint *pts;
    const KawaigariPoint *seed;
    KawaigariStrokeInfo *info_in;
    const s16 *half;
    s32 count;
    s32 best;
    s32 most;
    s32 j;
    s32 n;
    s32 cx;
    s32 cx_in;
    s32 cy;
    for (k = 0; k < 3; k++) {
        stroke = &strokes[k];
        info = &stroke->info;
        pts = stroke->points;
        sub_DllKawaigari_000001A8(data_DllKawaigari_00055A80, 0x2800);
        info_in = &stroke->info;
        seed = &data_DllKawaigari_000E0288[k];
        half = &data_DllKawaigari_000E0224[k];
        {
            const KawaigariPoint * arg1_0 = pts;
            const KawaigariPoint * arg1_2 = seed;
            const KawaigariPoint * arg2_2 = arg1_2;
            const KawaigariPoint * arg3_0 = arg1_0;
            const KawaigariPoint * arg3_2 = arg2_2;
            s32 rc = MakeClusters(arg3_0, (&stroke->info)->numPoints, arg3_2, half);
            count = rc;
        }
        strokes->info.numClusters = count;
        best = 0;
        most = 0;
        for (j = 0; j < count; j++) {
            n = data_DllKawaigari_00055A80[j].count;
            if (n > most) {
                best = j;
                most = n;
            }
        }
        cx = data_DllKawaigari_00055A80[best].x;
        info_in->center.x = cx;
        cx_in = cx;
        cy = data_DllKawaigari_00055A80[best].y;
        info_in->center.y = cy;
        info_in->screen.x = cx_in * scale + 0x20000;
        info_in->screen.y = cy * scale + 0x20000;
        info_in->screen.x = ofs->x + (info_in->screen.x >> 18);
        info_in->screen.y = ofs->y + (info_in->screen.y >> 18);
    }
}
