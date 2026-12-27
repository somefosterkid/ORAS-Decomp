//@flags: fpreg
//! 0x0040A8D4 sub_main_0040A8D4
#include "types.h"
#include <string.h>
#include "main/JpegSave.h"
#include "main/PointerEval.h"
#include "main/sub_main_0040B000.h"
#include "main/sub_main_0030093C.h"

static __forceinline void Unk_ToDate(PointerStamp *out, PointerStamp in) {
    sub_main_0040F3A0(out, &in);
}

static __forceinline void Step1(Unk_JpegSaver_0040A8D4 *p_in, Unk_JpegEncoder &enc) {
    if (p_in->m_30) {
        enc.SetTitle(p_in->m_30);
    }
    sub_main_002CD9CC(&enc, p_in->m_38, sizeof(p_in->m_38), 1);
    if (p_in->m_28 && p_in->m_2c) {
        sub_main_002CDAA0(&enc, p_in->m_28, p_in->m_2c);
    }
}

extern "C" bool sub_main_0040A8D4(Unk_JpegSaver_0040A8D4 *p, s32 type) {
    s32 h2 = 0;
    bool retry;
    s32 flag;
    s32 w;
    s32 h;
    Unk_JpegSaver_0040A8D4*p_in = p;
    Unk_JpegSaver_0040A8D4 *p_in_self = p_in;
    p->m_79 = 1;
    Unk_JpegSaver_0040A8D4 * h1 = p;
    h1->Free();
    if (type) {
        h1->m_90 = 0x31FFF;
    } else {
        h1->m_90 = 0x32000;
    }
    h1->m_8c = (*sub_0040B000())->Alloc(h1->m_90, 0x20);
    s32 quality = p_in_self->m_8;
    do {
        retry = false;
        Unk_JpegEncoder enc;
        u32 workSize = sub_main_002CDB34(0);
        Unk_JpegWork work(workSize);
        sub_main_002CD8C0(&enc, work.m_0, workSize, 0);
        PointerStamp stamp = p_in_self->m_20;
        PointerStamp date;
        Unk_ToDate(&date, stamp);
        {
            char text[0x14];
            sub_main_004E5E14(&date, text, sizeof(text));
            enc.SetDateTime(text);
        }
        Unk_JpegBlock block;
        if (type) {
            block.m_0 = 0;
            block.m_4 = 0;
            enc.SetBlock(&block);
            flag = 1;
        } else {
            Step1(h1, enc);
            if (h1->m_c) {
                if (h1->m_18) {
                    w = h1->m_84.m_w;
                    h = h1->m_84.m_h;
                    u8 mode = h1->m_d;
                    while (w > 0xa0 || h > 0x78) {
                        w >>= 1;
                        h >>= 1;
                    }
                    s16 mw = Unk_McuWidth(mode);
                    bool mh = Unk_McuHeight(mode);
                    Unk_RoundToMcu(w, mw, 0xa0);
                    Unk_RoundToMcu(h, mh, 0x78);
                } else {
                    w = h1->m_10.m_w;
                    h = h1->m_10.m_h;
                }
                enc.SetThumbnail(w, h, h1->m_d);
            }
            flag = h1->m_c;
        }
        h1->m_94 = sub_main_002CDACC(&enc, h1->m_8c, h1->m_90, h1->m_7c, h1->m_84.m_w, h1->m_84.m_h, quality, h1->m_4, h1->m_80, flag);
        if (h1->m_94 != 0) {
            h1->m_79 = 0;
        } else if (sub_main_004B2A1C(&enc) == -9) {
            if (quality <= 1) {
                quality = -1;
            } else {
                quality -= 10;
                if (quality < 1) {
                    quality = 1;
                }
                if (h1->m_7a) {
                    retry = true;
                }
            }
            if (!retry) {
                (*sub_0040B000())->Free(h1->m_8c);
                h1->m_8c = 0;
                h1->m_90 = 0;
                h1->m_79 = 7;
            }
        } else {
            (*sub_0040B000())->Free(h1->m_8c);
            h1->m_8c = 0;
            h1->m_90 = h2;
            h1->m_79 = 2;
        }
        enc.Finalize();
    } while (retry);
    Unk_JpegSaver_0040A8D4 * h0 = h1;
    if (h1->m_94 != 0) {
        h0->m_79 = 0;
        return true;
    }
    return false;
}
