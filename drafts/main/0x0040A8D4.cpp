//@flags: fpreg
//! 0x0040A8D4 sub_main_0040A8D4
#include "types.h"
#include "main/JpegSave.h"

static __forceinline void Unk_ToDate(PointerStamp* out, PointerStamp in) {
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
extern "C" bool sub_main_0040A8D4(Unk_JpegSaver_0040A8D4* p, s32 type)
{
    Unk_JpegSaver_0040A8D4* p_in = p;
    Unk_JpegSaver_0040A8D4 * p_in_self = p_in;
    p_in_self->m_79 = 1;
    p_in_self->Free();
    if (type) {
        p_in_self->m_90 = 0x31FFF;
    } else {
        p_in_self->m_90 = 0x32000;
    }
    p_in_self->m_8c = (*sub_0040B000())->Alloc(p_in_self->m_90, 0x20);
    s32 quality = p_in_self->m_8;
    bool retry;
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
        s32 flag;
        if (type) {
            block.m_0 = 0;
            block.m_4 = 0;
            enc.SetBlock(&block);
            flag = 1;
        } else {
            Step1(p_in, enc);
            if (p_in_self->m_c) {
                s32 w, h;
                if (p_in_self->m_18) {
                    w = p_in_self->m_84.m_w;
                    h = p_in_self->m_84.m_h;
                    u8 mode = p_in_self->m_d;
                    while (w > 0xa0 || h > 0x78) {
                        w >>= 1;
                        h >>= 1;
                    }
                    s32 mw = Unk_McuWidth(mode);
                    s32 mh = Unk_McuHeight(mode);
                    Unk_RoundToMcu(w, mw, 0xa0);
                    Unk_RoundToMcu(h, mh, 0x78);
                } else {
                    w = p_in_self->m_10.m_w;
                    h = p_in_self->m_10.m_h;
                }
                enc.SetThumbnail(w, h, p_in_self->m_d);
            }
            flag = p_in_self->m_c;
        }
        p_in_self->m_94 = sub_main_002CDACC(&enc, p_in_self->m_8c, p_in_self->m_90, p_in_self->m_7c, p_in_self->m_84.m_w, p_in_self->m_84.m_h, quality, p_in_self->m_4, p_in_self->m_80, flag);
        if (p_in_self->m_94 != 0) {
            p_in_self->m_79 = 0;
        } else if (sub_main_004B2A1C(&enc) == -9) {
            if (quality <= 1) {
                quality = -1;
            } else {
                quality -= 10;
                if (quality < 1) {
                    quality = 1;
                }
                if (p_in_self->m_7a) {
                    retry = true;
                }
            }
            if (!retry) {
                (*sub_0040B000())->Free(p_in_self->m_8c);
                p_in_self->m_8c = 0;
                p_in_self->m_90 = 0;
                p_in_self->m_79 = 7;
            }
        } else {
            (*sub_0040B000())->Free(p_in_self->m_8c);
            p_in_self->m_8c = 0;
            p_in_self->m_90 = 0;
            p_in_self->m_79 = 2;
        }
        enc.Finalize();
    } while (retry);
    if (p_in_self->m_94 != 0) {
        p_in_self->m_79 = 0;
        return true;
    }
    return false;
}
