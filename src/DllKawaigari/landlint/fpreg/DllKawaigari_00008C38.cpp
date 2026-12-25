//@flags: fpreg
//! DllKawaigari:0x00008C38 sub_DllKawaigari_00008C38
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_SmallImage.h"
#include "DllKawaigari/sub_DllKawaigari_000001B0.h"

extern "C" s32 sub_DllKawaigari_00023228(Unk_DllKawaigari_SmallImage *work, u8 *data, s32 width, s32 height, s32 unused, s16 (*pt)[2]);
extern "C" s32 sub_DllKawaigari_0000904C(Unk_DllKawaigari_SmallImage *work, u8 *data, s32 width, s32 height, s32 unused, s16 (*pt)[2]);
extern "C" s32 sub_DllKawaigari_000088A8(Unk_DllKawaigari_SmallImage *work, u8 *data, s32 width, s32 height, s32 unused, s16 (*pt)[2]);
extern "C" s32 sub_DllKawaigari_00009BC8(Unk_DllKawaigari_SmallImage *work, u8 *data, s32 width, s32 height, s32 unused, s16 (*pt)[2]);

extern "C" s32 sub_DllKawaigari_00008C38(Unk_DllKawaigari_SmallImage *work, u8 *data, s16 width, s16 height, s32 unused, s16 (*pt)[2]) {
    s32 scale = 1;
    s32 ox = 0;
    s32 oy = 0;
    s32 h;
    s32 w = pt[2][0] - pt[0][0];
    h = pt[2][1] - pt[0][1];
    s32 cx = (pt[2][0] + pt[0][0]) >> 1;
    s32 cy = (pt[2][1] + pt[0][1]) >> 1;
    s32 imgH;
    s32 imgW;
    u8 *img;
    s16 *px;
    s16 *py;
    s32 n;
    s16 *qx;
    s16 *qy;
    if (data != 0 && width > 0 && height > 0 && pt != 0) {
        s32 w2 = w * 2;
        s32 h2 = h * 2;
        if (!(w2 > 0x100 || h2 > 0x100)) {
            img = data;
            imgW = width;
            imgH = height;
        } else {
            while (sub_DllKawaigari_000001B0(w2, scale) > 0x100 || sub_DllKawaigari_000001B0(h2, scale) > 0x100) {
                scale *= 2;
            }
            s32 j = 0;
            ox = cx - w;
            oy = cy - h;
            for (; j < sub_DllKawaigari_000001B0(h2, scale); j++) {
                for (s32 i = 0; i < sub_DllKawaigari_000001B0(w2, scale); i++) {
                    if (scale * i + (oy + scale * j) * width + ox >= 0 && width * height > scale * (i + 1) + (oy + scale * (j + 1) - 1) * width + ox - 1) {
                        s32 sum = 0;
                        for (s32 v = 0; v < scale; v++) {
                            for (s32 u = 0; u < scale; u++) {
                                const u8 *row = data + ox + scale * i + (oy + scale * j) * width;
                                sum += row[v * width + u];
                            }
                        }
                        work->m_922F2[0][i + j * 0x100] = sub_DllKawaigari_000001B0(sum, scale * scale);
                    }
                }
            }
            imgW = 0x100;
            img = work->m_922F2[0];
            imgH = 0x100;
            px = pt[0];
            py = pt[0] + 1;
            for (n = 0x53; n != 0; n--, px += 2, py += 2) {
                if (*px >= 0 && *py >= 0) {
                    *px = sub_DllKawaigari_000001B0(*px - ox, scale);
                    *py = sub_DllKawaigari_000001B0(*py - oy, scale);
                }
            }
        }
        if (sub_DllKawaigari_00023228(work, img, imgW, imgH, unused, pt) == 0 && sub_DllKawaigari_0000904C(work, img, imgW, imgH, unused, pt) == 0 && sub_DllKawaigari_000088A8(work, img, imgW, imgH, unused, pt) == 0 && sub_DllKawaigari_00009BC8(work, img, imgW, imgH, unused, pt) == 0) {
            if (w2 > 0x100 || h2 > 0x100) {
                qx = pt[0];
                qy = pt[0] + 1;
                for (n = 0x53; n != 0; n--, qx += 2, qy += 2) {
                    if (*qx >= 0 && *qy >= 0) {
                        *qx = *qx * scale + ox;
                        *qy = *qy * scale + oy;
                    }
                }
            }
            return 0;
        }
    }
    return -1;
}
