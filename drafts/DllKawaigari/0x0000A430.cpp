//@flags: fpreg
//! DllKawaigari:0x0000A430 sub_DllKawaigari_0000A430
#include "types.h"
#include "DllKawaigari/KgDetect.h"
extern "C" void *sub_DllKawaigari_000001C0(void *dst, const void *src, u32 size);
extern "C" void sub_DllKawaigari_00005398(s32 width, s32 height);
extern "C" s32 sub_DllKawaigari_000043F0(Unk_DllKawaigari_Smooth *img);
extern "C" void sub_DllKawaigari_00022048(u8 **buf);
extern "C" s32 data_DllKawaigari_000F1BF0; // width of the detector's picture
extern "C" s32 data_DllKawaigari_000F1BF4; // height

static __forceinline bool Ask1(u8 count) {
    if (count > 0 && count < 50) {
        return true;
    }
    return false;
}

// The faces of the last picture are searched again around their old places; without them the whole picture is searched.
extern "C" void sub_DllKawaigari_0000A430(const KgSourceImage *src, KgFoundFaces *faces, s32 minSize, Unk_DllKawaigari_Smooth *img, u32 flags) {
    s32 g;
    s32 maxSize = 24;
    KawaRect rect;
    s32 minScore[8] = {0, 1000, 100, 100, 100, 100, 100, 100};
    s32 total;
    s32 step;
    s32 invStep;
    s32 i;
    s32 j;
    s32 groups;
    sub_DllKawaigari_00005398(src->m_width, src->m_height);
    sub_DllKawaigari_000043F0(img);
    s32 known = 0;
    s32 count = faces->m_count;
    if (Ask1(count)) {
        for (i = 0; i < count; i++) {
            if (faces->m_face[i].m_x0 < 0 || faces->m_face[i].m_y0 < 0 || faces->m_face[i].m_x1 >= (s16)src->m_width || faces->m_face[i].m_y1 >= (s16)src->m_height) {
                break;
            }
        }
        if (i == count) {
            known = 1;
        }
    }
    if (src->m_width == data_DllKawaigari_000F1BF0 && src->m_height == data_DllKawaigari_000F1BF4) {
        invStep = 0x100;
        step = 0x100;
        const void * arg1_1 = src->m_planes[0];
        u32 arg1_2 = data_DllKawaigari_000F1BF0 * data_DllKawaigari_000F1BF4;
        sub_DllKawaigari_000001C0(img->m_0, arg1_1, arg1_2);
    } else {
        step = (src->m_width << 8) / data_DllKawaigari_000F1BF0;
        invStep = (data_DllKawaigari_000F1BF0 << 8) / src->m_width;
        if (known == 1) {
            for (i = 0; i < count; i++) {
                s32 x = faces->m_face[i].m_x0;
                s32 y = faces->m_face[i].m_y0;
                s32 w = faces->m_face[i].m_x1 - x;
                s32 h = faces->m_face[i].m_y1 - y;
                rect.x0 = x - (w * 161 >> 8);
                rect.y0 = y - (h * 153 >> 8);
                rect.x1 = x + (w * 409 >> 8);
                rect.y1 = y + (h * 409 >> 8);
                rect.x0 = rect.x0 < 0 ? 0 : rect.x0;
                rect.y0 = rect.y0 < 0 ? 0 : rect.y0;
                rect.x1 = rect.x1 >= src->m_width ? src->m_width - 1 : rect.x1;
                rect.y1 = rect.y1 >= src->m_height ? src->m_height - 1 : rect.y1;
                sub_DllKawaigari_00023324(src->m_planes[0], src->m_width, src->m_height, &rect, img->m_0, data_DllKawaigari_000F1BF0, data_DllKawaigari_000F1BF4, step, step, data_DllKawaigari_000F1BF0);
            }
        } else {
            sub_DllKawaigari_00022614(src->m_planes[0], src->m_width, src->m_height, img->m_0, data_DllKawaigari_000F1BF0, data_DllKawaigari_000F1BF4, data_DllKawaigari_000F1BF0, step, step);
        }
    }
    sub_DllKawaigari_00022048(&img->m_0);
    if (!known) {
        sub_DllKawaigari_00010B68(&data_DllKawaigari_000F1D20, img, &data_DllKawaigari_0004B638, minSize);
        total = data_DllKawaigari_0004B638.m_count;
        for (j = 0; j < total; j++) {
            data_DllKawaigari_0004FE3C[j].m_x = data_DllKawaigari_0004B638.m_hit[j].m_x;
            data_DllKawaigari_0004FE3C[j].m_y = data_DllKawaigari_0004B638.m_hit[j].m_y;
            data_DllKawaigari_0004FE3C[j].m_w = data_DllKawaigari_0004B638.m_hit[j].m_w;
            data_DllKawaigari_0004FE3C[j].m_h = data_DllKawaigari_0004B638.m_hit[j].m_h;
            data_DllKawaigari_0004FE3C[j].m_group = 0x200;
            data_DllKawaigari_0004FE3C[j].m_score = data_DllKawaigari_0004B638.m_hit[j].m_score;
        }
    } else {
        total = 0;
        for (i = 0; i < count; i++) {
            s32 x = faces->m_face[i].m_x0 * invStep >> 8;
            s32 y = faces->m_face[i].m_y0 * invStep >> 8;
            s32 w = (faces->m_face[i].m_x1 - faces->m_face[i].m_x0) * invStep >> 8;
            s32 h = (faces->m_face[i].m_y1 - faces->m_face[i].m_y0) * invStep >> 8;
            rect.x0 = x - (w * 153 >> 8);
            rect.y0 = y - (h * 153 >> 8);
            rect.x1 = x + (w * 409 >> 8);
            rect.y1 = y + (h * 409 >> 8);
            rect.x0 = rect.x0 < 0 ? 0 : rect.x0;
            rect.y0 = rect.y0 < 0 ? 0 : rect.y0;
            rect.x1 = rect.x1 >= data_DllKawaigari_000F1BF0 ? (s16)(data_DllKawaigari_000F1BF0 - 1) : rect.x1;
            rect.y1 = rect.y1 >= data_DllKawaigari_000F1BF4 ? (s16)(data_DllKawaigari_000F1BF4 - 1) : rect.y1;
            sub_DllKawaigari_00002A18(&data_DllKawaigari_000F1D20, img, &data_DllKawaigari_0004B638, &rect, w);
            if (total + data_DllKawaigari_0004B638.m_count <= 0x200) {
                for (j = 0; j < data_DllKawaigari_0004B638.m_count; j++) {
                    data_DllKawaigari_0004FE3C[total + j].m_x = data_DllKawaigari_0004B638.m_hit[j].m_x;
                    data_DllKawaigari_0004FE3C[total + j].m_y = data_DllKawaigari_0004B638.m_hit[j].m_y;
                    data_DllKawaigari_0004FE3C[total + j].m_w = data_DllKawaigari_0004B638.m_hit[j].m_w;
                    data_DllKawaigari_0004FE3C[total + j].m_h = data_DllKawaigari_0004B638.m_hit[j].m_h;
                    data_DllKawaigari_0004FE3C[total + j].m_group = 0x200;
                    data_DllKawaigari_0004FE3C[total + j].m_score = data_DllKawaigari_0004B638.m_hit[j].m_score;
                }
                total += data_DllKawaigari_0004B638.m_count;
            } else {
                break;
            }
        }
    }
    groups = sub_DllKawaigari_0000D738(total, data_DllKawaigari_0004FE3C);
    groups = groups < 50 ? groups : 50;
    for (i = 0; i < groups; i++) {
        data_DllKawaigari_00054E3C[i].m_x = 0;
        data_DllKawaigari_00054E3C[i].m_y = 0;
        data_DllKawaigari_00054E3C[i].m_w = 0;
        data_DllKawaigari_00054E3C[i].m_h = 0;
        data_DllKawaigari_00054E3C[i].m_n = 0;
        data_DllKawaigari_00054E3C[i].m_score = 0;
    }
    for (i = 0; i < total; i++) {
        g = data_DllKawaigari_0004FE3C[i].m_group;
        if (g < 50) {
            data_DllKawaigari_00054E3C[g].m_x += data_DllKawaigari_0004FE3C[i].m_x;
            data_DllKawaigari_00054E3C[g].m_y += data_DllKawaigari_0004FE3C[i].m_y;
            data_DllKawaigari_00054E3C[g].m_w += data_DllKawaigari_0004FE3C[i].m_w;
            data_DllKawaigari_00054E3C[g].m_h += data_DllKawaigari_0004FE3C[i].m_h;
            data_DllKawaigari_00054E3C[g].m_n++;
            data_DllKawaigari_00054E3C[g].m_score += data_DllKawaigari_0004FE3C[i].m_score;
        }
    }
    for (i = 0; i < groups; i++) {
        if (data_DllKawaigari_00054E3C[i].m_n) {
            data_DllKawaigari_00054E3C[i].m_x /= data_DllKawaigari_00054E3C[i].m_n;
            data_DllKawaigari_00054E3C[i].m_y /= data_DllKawaigari_00054E3C[i].m_n;
            data_DllKawaigari_00054E3C[i].m_w /= data_DllKawaigari_00054E3C[i].m_n;
            data_DllKawaigari_00054E3C[i].m_h /= data_DllKawaigari_00054E3C[i].m_n;
        }
    }
    for (i = 0; i < groups; i++) {
        for (j = 0; j < groups; j++) {
            s32 x = data_DllKawaigari_00054E3C[i].m_x + data_DllKawaigari_00054E3C[i].m_w / 2;
            s32 y = data_DllKawaigari_00054E3C[i].m_y + data_DllKawaigari_00054E3C[i].m_h / 2;
            if (i != j && data_DllKawaigari_00054E3C[j].m_x <= x && data_DllKawaigari_00054E3C[j].m_x + data_DllKawaigari_00054E3C[j].m_w >= x && data_DllKawaigari_00054E3C[j].m_y <= y && data_DllKawaigari_00054E3C[j].m_y + data_DllKawaigari_00054E3C[j].m_h >= y) {
                if (data_DllKawaigari_00054E3C[i].m_n <= data_DllKawaigari_00054E3C[j].m_n) {
                    data_DllKawaigari_00054E3C[i].m_n = -1;
                }
            }
        }
    }
    for (i = 0; i < groups - 1; i++) {
        for (j = 0; j < groups - i - 1; j++) {
            if (data_DllKawaigari_00054E3C[j].m_n < data_DllKawaigari_00054E3C[j + 1].m_n) {
                KgWindow t = data_DllKawaigari_00054E3C[j];
                data_DllKawaigari_00054E3C[j] = data_DllKawaigari_00054E3C[j + 1];
                data_DllKawaigari_00054E3C[j + 1] = t;
            }
        }
    }
    s32 good;
    for (good = 0; good < groups; good++) {
        if (data_DllKawaigari_00054E3C[good].m_n <= 0) {
            break;
        }
    }
    if (!(flags & 1)) {
        for (i = 0; i < good - 1; i++) {
            for (j = 0; j < good - i - 1; j++) {
                if (data_DllKawaigari_00054E3C[j].m_w < data_DllKawaigari_00054E3C[j + 1].m_w) {
                    KgWindow t = data_DllKawaigari_00054E3C[j];
                    data_DllKawaigari_00054E3C[j] = data_DllKawaigari_00054E3C[j + 1];
                    data_DllKawaigari_00054E3C[j + 1] = t;
                }
            }
        }
    }
    s32 found = 0;
    for (i = 0; i < good; i++) {
        s32 ok = 0;
        if ((data_DllKawaigari_00054E3C[i].m_n >= 8 && data_DllKawaigari_00054E3C[i].m_score >= minScore[7]) || (data_DllKawaigari_00054E3C[i].m_n <= 7 && data_DllKawaigari_00054E3C[i].m_score >= minScore[data_DllKawaigari_00054E3C[i].m_n])) {
            ok = 1;
        }
        if (data_DllKawaigari_00054E3C[i].m_w > maxSize && ok) {
            maxSize = data_DllKawaigari_00054E3C[i].m_w;
        }
    }
    for (i = 0; i < good; i++) {
        s32 w = data_DllKawaigari_00054E3C[i].m_w;
        s32 k = w >= 24 ? maxSize * 16 / w : 64;
        if (k >= 64) {
            k = 64;
        } else if (k <= 32) {
            k = 16;
        }
        if ((data_DllKawaigari_00054E3C[i].m_n >= 8 && data_DllKawaigari_00054E3C[i].m_score >= minScore[7] * k >> 4) || (data_DllKawaigari_00054E3C[i].m_n <= 7 && data_DllKawaigari_00054E3C[i].m_score >= minScore[data_DllKawaigari_00054E3C[i].m_n] * k >> 4)) {
            s32 x = data_DllKawaigari_00054E3C[i].m_x * step >> 8;
            s32 y = data_DllKawaigari_00054E3C[i].m_y * step >> 8;
            s32 size = w * step >> 8;
            s32 size_in = size;
            faces->m_face[found].m_x0 = x;
            faces->m_face[found].m_x1 = (x + size_in);
            faces->m_face[found].m_y0 = y;
            faces->m_face[found].m_y1 = y + size_in;
            faces->m_face[found].m_xMid = x + size_in / 2;
            faces->m_face[found].m_yMid = y + size_in / 2;
            faces->m_face[found].m_size = size_in;
            faces->m_face[found].m_hits = data_DllKawaigari_00054E3C[i].m_n;
            faces->m_face[found].m_unk58 = 0;
            s16 score = data_DllKawaigari_00054E3C[i].m_score / 10;
            faces->m_face[found].m_unk62 = score < 0 ? 0 : score > 1000 ? 1000 : score;
            if (++found >= 20) {
                break;
            }
        }
    }
    faces->m_count = found;
}
