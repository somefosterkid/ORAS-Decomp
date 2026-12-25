//! DllKawaigari:0x00023228 sub_DllKawaigari_00023228
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_SmallImage.h"
#include "DllKawaigari/sub_DllKawaigari_0000417C.h"
#include "DllKawaigari/sub_DllKawaigari_0000B2CC.h"

static __forceinline s32 Call1(u8 * const &a0, u8 * const &a1, const s32 &a2, const s32 &a3, KawaFaceArea * const &a4, KawaHit * const &a5) { return sub_DllKawaigari_0000417C(a0, a1, a2, a3, a4, a5); }

extern "C" s32 sub_DllKawaigari_00023228(Unk_DllKawaigari_SmallImage *work, u8 *data, s32 width, s32 height, s32 flags, s16 (*pt)[2]) {
    KawaHit hit[3];
    KawaFaceArea area;
    KawaFaceArea area2;
    s32 size;
    s32 var_gt;
    var_gt = (!(data == 0)) ? width > 0 : data > (u8 *)0;
    if (!var_gt || height <= 0 || pt == 0) {
        return -1;
    }
    if (flags & 1) {
        area2.x = pt[4][0];
        area2.y = pt[4][1];
        area2.w = pt[5][0];
        area2.h = pt[5][1];
        if (sub_DllKawaigari_0000B2CC(work->m_EEFB4, data, width, height, &area2, hit) < 0) {
            return -1;
        }
    } else {
        area.x = pt[0][0];
        area.y = pt[0][1];
        size = pt[2][0] - pt[0][0];
        area.w = size;
        area.h = size;
        if (!(Call1(work->m_EEFB4, data, width, height, &area, hit) >= 0)) {
            return -1;
        }
    }
    pt[4][0] = hit[0].x;
    pt[4][1] = hit[0].y;
    pt[5][0] = hit[1].x;
    pt[5][1] = hit[1].y;
    pt[61][0] = hit[2].x;
    pt[61][1] = hit[2].y;
    return 0;
}
