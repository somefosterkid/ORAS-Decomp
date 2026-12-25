//@flags: fpreg
//! DllKawaigari:0x00002A18 sub_DllKawaigari_00002A18
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_FaceScan_00010B68.h"
#include "DllKawaigari/KawaCascade.h"
#include "Unk_DllKawaigari_Lut.h"

extern "C" void sub_DllKawaigari_0000561C(Unk_DllKawaigari_ScanImage *img, s32 scale, const KawaRect *rect);

static __forceinline void FindScales(const s32 &minSize, s32 &first, s32 &last) {
    first = 14;
    last = 14;
    for (s32 i = 0; i < 15; i++) {
        if (data_DllKawaigari_000D9EC0[i] >= minSize) {
            first = i - 1 > 0 ? i - 1 : 0;
            last = i + 1 < 15 ? i + 1 : 14;
            break;
        }
    }
}

extern "C" void sub_DllKawaigari_00002A18(const Unk_DllKawaigari_Cascade *cas, Unk_DllKawaigari_ScanImage *img,
                                         Unk_DllKawaigari_FaceHits *out, const KawaRect *rect, s32 minSize) {
    s32 minSize_c = minSize;
    s32 last;
    s32 x;
    s32 y;
    s32 votes0;
    s32 votes1;
    s32 step;
    const u8 *p;
    s32 stages;
    s32 x0;
    s32 scale;
    Unk_DllKawaigari_FaceHit *hit;
    s32 size;
    s32 f;
    s32 x1;
    s32 y1;
    s32 first;
    const u8 *row;
    s32 minSize_l = minSize_c;
    const s32 (*thresh)[2];
    const s32 *center;
    const s32 (*nbr)[5];
    const s32 *start;
    s32 fEnd;
    s32 i;
    s32 score;
    s32 factor;
    s32 y0;
    hit = out->m_hit;
    out->m_count = 0;
    {
        first = 14;
        last = 14;
        for (s32 i = 0; i < 15; i++) {
            if (data_DllKawaigari_000D9EC0[i] >= minSize_l) {
                first = i - 1 > 0 ? i - 1 : 0;
                last = i + 1 < 15 ? i + 1 : 14;
                break;
            }
        }
    }
    for (scale = first; scale <= last; scale++) {
        sub_DllKawaigari_0000561C(img, scale, rect);
        factor = data_DllKawaigari_000D9F20[scale];
        y0 = (rect->y0 * factor) >> 8;
        y1 = ((rect->y1 * factor) >> 8) - 24;
        x0 = (rect->x0 * factor) >> 8;
        x1 = ((rect->x1 * factor) >> 8) - 24;
        step = data_DllKawaigari_000D9EE0[scale];
        size = data_DllKawaigari_000D9EC0[scale];
        for (y = y0; y < y1; y += 2) {
            Unk_DllKawaigari_ScanImage * img_in = img;
            row = img_in->m_px + y * data_DllKawaigari_000F1BF0.m_w;
            for (x = x0; x < x1; x += 2) {
                stages = cas->m_nStages;
                start = cas->m_stageFirst;
                thresh = cas->m_thresh;
                center = cas->m_center;
                nbr = cas->m_nbr;
                p = row + x;
                votes0 = 0;
                votes1 = 0;
                for (i = 0; i < stages; i++, start++) {
                    f = start[0];
                    fEnd = start[1];
                    for (; f < fEnd; f++) {
                        s32 centre = p[center[f]] - 8;
                        s32 code = 0;
                        if (p[nbr[f][0]] < centre) {
                            code |= 1;
                        }
                        if (p[nbr[f][1]] < centre) {
                            code |= 2;
                        }
                        if (p[nbr[f][2]] < centre) {
                            code |= 4;
                        }
                        if (p[nbr[f][3]] < centre) {
                            code |= 8;
                        }
                        if (p[nbr[f][4]] < centre) {
                            code |= 16;
                        }
                        votes0 += data_DllKawaigari_000F79FC[f][code][0];
                        votes1 += data_DllKawaigari_000F79FC[f][code][1];
                    }
                    if (votes0 >= thresh[i][0] || votes1 >= thresh[i][1]) {
                        continue;
                    }
                    break;
                }
                score = votes0 > votes1 ? votes0 : votes1;
                if (i == stages) {
                    hit->m_x = (step * x) >> 8;
                    hit->m_y = (step * y) >> 8;
                    hit->m_w = size;
                    hit->m_h = size;
                    out->m_count++;
                    hit->m_score = score;
                    hit++;
                    if (out->m_count >= 0x200) {
                        return;
                    }
                }
            }
        }
    }
}
