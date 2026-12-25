//! DllKawaigari:0x0000417C sub_DllKawaigari_0000417C
#include "types.h"
#include "DllKawaigari/KawaCascade.h"

extern "C" KawaHitList data_DllKawaigari_00058280[3];
extern "C" KawaFaceWork data_DllKawaigari_0005B2C8;
extern "C" KawaCascade data_DllKawaigari_0010068C;
extern "C" KawaCascade data_DllKawaigari_00102724;
extern "C" KawaCascade data_DllKawaigari_001047BC;
extern "C" void sub_DllKawaigari_00010EAC(KawaCascade **cascades, KawaFaceWork *work, u8 *half, const u8 *image, s32 width, s32 height, const KawaFaceArea *area, KawaHitList *out);

extern "C" s32 sub_DllKawaigari_0000417C(u8 *half, const u8 *image, s32 width, s32 height, const KawaFaceArea *area, KawaHit *best) {
    u8 *half_c3 = half;
    u8 *half_c2 = half_c3;
    u8 *half_c = half_c2;
    const KawaFaceArea * area_in = area;
    {
        KawaFaceWork *work = &data_DllKawaigari_0005B2C8;
        work->blur = work->pad870;
        KawaCascade *cascades[3];
        cascades[0] = &data_DllKawaigari_0010068C;
        cascades[1] = &data_DllKawaigari_001047BC;
        cascades[2] = &data_DllKawaigari_00102724;
        sub_DllKawaigari_00010EAC(cascades, work, half_c, image, width, height, area_in, data_DllKawaigari_00058280);
    }
    best[0].x = data_DllKawaigari_00058280[0].best.x;
    best[0].y = data_DllKawaigari_00058280[0].best.y;
    best[1].x = data_DllKawaigari_00058280[1].best.x;
    best[1].y = data_DllKawaigari_00058280[1].best.y;
    best[2].x = data_DllKawaigari_00058280[2].best.x;
    best[2].y = data_DllKawaigari_00058280[2].best.y;
    return 0;
}
