//! DllKawaigari:0x00005EB4 sub_DllKawaigari_00005EB4
#include "types.h"
#include "DllKawaigari/KgState.h"
#include "DllKawaigari/KgShape.h"
extern "C" s32 sub_DllKawaigari_000001B0(s32 num, s32 den);

extern "C" {
s32 sub_DllKawaigari_00007BB0(u8 *image, s32 width, s32 height, s32 mode);
s32 sub_DllKawaigari_0000C5A4();
s32 sub_DllKawaigari_0000CCAC(s32 n);
s32 sub_DllKawaigari_0000D4BC();
s32 sub_DllKawaigari_00005C20(KgCorners *corners);
s32 sub_DllKawaigari_00023228(KgWork *work, u8 *pixels, s32 width, s32 height, s32 flags, KgShape *shape);
}

static inline bool Part_ub_DllKawaigari_00005EB4(u8 *image, s32 width, s32 height, s32 max, KgResultList *out) {
    return image == 0 || width <= 0 || height <= 0 || max < 0 || out == 0;
}
extern "C" s32 sub_DllKawaigari_00005EB4(u8 *image, s32 width, s32 height, s32 mode, s32 max, KgResultList *out) {
    s32 height_l = height;
    u8 * image_l = image;
    s32 h9 = height_l;
    s32 kept_2 = 0;
    if (Part_ub_DllKawaigari_00005EB4(image_l, width, h9, max, out)) {
        return -1;
    }
    s32 ret = sub_DllKawaigari_00007BB0(image_l, width, h9, mode);
    if (ret < 0) {
        s32 err = -1;
        if (ret == -2) {
            err = -2;
            out->m_count = 0;
        } else {
            out->m_count = 0;
        }
        return err;
    }
    s32 n = sub_DllKawaigari_0000C5A4();
    if (n > max) {
        n = max;
    }
    for (s16 i = 0; i < n; i++) {
        s32 h7 = 1;
        KgResultEntry *entry = &out->m_entry[i];
        s32 h6 = 1;
        if (sub_DllKawaigari_0000CCAC(i) != 0) {
            return -1;
        }
        entry->m_flags = 0;
        entry->m_kind = sub_DllKawaigari_0000D4BC();
        entry->m_found = h6;
        entry->m_4 = 0;
        entry->m_valid = h7;
        KgFace face;
        if (sub_DllKawaigari_00005C20(&face.m_corners) != 0) {
            return -1;
        }
        entry->m_x0 = face.m_corners.m_x0;
        entry->m_x1 = face.m_corners.m_x1;
        entry->m_y0 = face.m_corners.m_y0;
        entry->m_y1 = face.m_corners.m_y1;
        entry->m_hasCorners = h7;
        s32 scale;
        if ((scale = data_DllKawaigari_000F1BE8->m_work->m_input.m_scale) != 0x100) {
            s32 scale_in = scale;
            face.m_shape.m_pos0[0] = sub_DllKawaigari_000001B0(face.m_corners.m_x0 << 8, scale_in);
            face.m_shape.m_pos0[h7] = (face.m_corners.m_y0 << 8) / scale_in;
            face.m_shape.m_pos1[0] = (face.m_corners.m_x1 << 8) / scale_in;
            face.m_shape.m_pos1[h7] = (face.m_corners.m_y1 << 8) / scale_in;
            face.m_shape.m_size[0] = (face.m_corners.m_rect0[0] << 8) / scale_in;
            face.m_shape.m_size[h7] = (face.m_corners.m_rect0[h7] << 8) / scale_in;
            face.m_shape.m_size[2] = (face.m_corners.m_rect0[2] << 8) / scale_in;
            face.m_shape.m_size[3] = (face.m_corners.m_rect0[3] << 8) / scale_in;
        } else {
            face.m_shape.m_pos0[0] = face.m_corners.m_x0;
            face.m_shape.m_pos0[h7] = face.m_corners.m_y0;
            face.m_shape.m_pos1[0] = face.m_corners.m_x1;
            face.m_shape.m_pos1[h7] = face.m_corners.m_y1;
            s32 h5 = face.m_corners.m_rect0[0];
            face.m_shape.m_size[0] = h5;
            face.m_shape.m_size[h7] = face.m_corners.m_rect0[h7];
            face.m_shape.m_size[2] = face.m_corners.m_rect0[2];
            face.m_shape.m_size[3] = face.m_corners.m_rect0[3];
        }
        KgShape * arg1_5 = &face.m_shape;
        s16 * h10 = face.m_shape.m_size;
        if (sub_DllKawaigari_00023228(((KgWork *) (data_DllKawaigari_000F1BE8->m_work)), ((KgWork *) (data_DllKawaigari_000F1BE8->m_work))->m_input.m_image->m_data, ((KgWork *) (data_DllKawaigari_000F1BE8->m_work))->m_input.m_width, ((KgWork *) (data_DllKawaigari_000F1BE8->m_work))->m_input.m_height, kept_2, arg1_5) != 0) {
            return -1;
        }
        s32 rate = data_DllKawaigari_000F1BE8->m_work->m_input.m_scale;
        if (rate != 0x100) {
            if (face.m_shape.m_size[0] > 0 && face.m_shape.m_size[h7] > 0) {
                s32 h3 = face.m_shape.m_size[0] * rate * 0x100;
                s16 h4 = face.m_shape.m_size[h7];
                face.m_shape.m_size[0] = (h3 + 0x7f00) >> 16;
                u32 h1 = h4 * rate * 0x100;
                face.m_shape.m_size[h7] = (h1 + 0x7f00) >> 16;
            }
            if (face.m_shape.m_size[2] > 0 && face.m_shape.m_size[3] > 0) {
                s32 h0 = 0x100;
                s32 h8 = face.m_shape.m_size[2] * rate;
                u32 h11 = (h8 * h0 + 0x7f00) >> 16;
                face.m_shape.m_size[2] = h11;
                s32 h13 = face.m_shape.m_size[3] * rate;
                face.m_shape.m_size[3] = (h13 * h0 + 0x7f00) >> 16;
            }
        }
        entry->m_rect[0] = face.m_shape.m_size[0];
        entry->m_rect[h7] = face.m_shape.m_size[h7];
        entry->m_rect[2] = face.m_shape.m_size[2];
        entry->m_rect[3] = h10[3];
        entry->m_hasRect = h7;
    }
    s32 kept = 0;
    out->m_count = n;
    return kept;
}
