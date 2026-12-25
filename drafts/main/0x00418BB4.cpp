//@flags: fpreg
//! 0x00418BB4 sub_main_00418BB4
#include "types.h"
#include "main/JpegSave.h"


extern "C" bool sub_main_00418BB4(Unk_JpegSaver_00418BB4* p)
{
    p->m_79 = 1;
    if (p->m_90) {
        (*sub_0040B000())->Free(p->m_90);
        p->m_90 = 0;
    }
    p->m_94 = 0x64000;
    p->m_98 = 0;
    p->m_90 = (*sub_0040B000())->Alloc(p->m_94, 0x20);
    s32 quality = p->m_8;
    bool retry;
    do {
        retry = false;
        Unk_JpegEncoder enc;
        u32 workSize = sub_main_002CDB34(2);
        Unk_JpegWork work(workSize);
        sub_main_002CD8C0(&enc, work.m_0, workSize, 2);
        for (u32 i = 0; i < 2; i++) {
            {
                PointerStamp stamp = p->m_20;
                PointerStamp date;
                sub_main_0040F3A0(&date, &stamp);
                char text[0x14];
                sub_main_004E5E14(&date, text, sizeof(text));
                enc.SetDateTime(text);
            }
            if (p->m_30) {
                enc.SetTitle(p->m_30);
            }
            sub_main_002CD9CC(&enc, p->m_38, sizeof(p->m_38), 1);
            if (p->m_28 && p->m_2c) {
                sub_main_002CDAA0(&enc, p->m_28, p->m_2c);
            }
            if (p->m_c) {
                s32 w, h;
                if (p->m_18) {
                    w = p->m_88.m_w;
                    h = p->m_88.m_h;
                    u8 mode = p->m_d;
                    for (;;) {
                        if (!(w > 0xa0 || h > 0x78)) {
                            break;
                        }
                        w >>= 1;
                        h >>= 1;
                    }
                    s32 mw = Unk_McuWidth(mode);
                    s32 mh = Unk_McuHeight(mode);
                    Unk_RoundToMcu(w, mw, 0xa0);
                    Unk_RoundToMcu(h, mh, 0x78);
                } else {
                    w = p->m_10.m_w;
                    h = p->m_10.m_h;
                }
                enc.SetThumbnail(w, h, p->m_d);
            }
            p->m_98 = (i == 0) ? sub_main_002CDD18(&enc, p->m_90, p->m_94, p->m_7c, p->m_88.m_w, p->m_88.m_h, quality, p->m_4, p->m_84, 1, 2, 0x20002, 0, 0) : sub_main_002CDB64(&enc, p->m_80, p->m_88.m_w, p->m_88.m_h, quality, p->m_4, p->m_84, 1, 0x20002, 0);
            if (p->m_98 != 0) {
                p->m_79 = 0;
            } else {
                if (sub_main_004B2A1C(&enc) == -9) {
                    if (quality <= 1) {
                        quality = -1;
                    } else {
                        quality -= ((s32) (i != 0 ? 10 : (quality / 2 < 10 ? 10 : quality / 2)));
                        if (quality < 1) {
                            quality = 1;
                        }
                        if (p->m_7a) {
                            retry = true;
                        }
                    }
                    if (!retry) {
                        (*sub_0040B000())->Free(p->m_90);
                        p->m_90 = 0;
                        p->m_94 = 0;
                        p->m_79 = 7;
                    }
                } else {
                    (*sub_0040B000())->Free(p->m_90);
                    p->m_90 = 0;
                    p->m_94 = 0;
                    p->m_79 = 2;
                }
                break;
            }
        }
        enc.Finalize();
    } while (retry);
    if (p->m_98 != 0) {
        p->m_79 = 0;
        return true;
    }
    return false;
}
