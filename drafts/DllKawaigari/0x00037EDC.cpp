//@flags: fpreg
//! DllKawaigari:0x00037EDC sub_DllKawaigari_00037EDC
#include "types.h"
#include "DllKawaigari/PFIDFunc.h"

extern "C" {
void sub_DllKawaigari_000004A0(const char *fmt, ...);
s32 sub_DllKawaigari_0000382C(s32 a0, s32 a1);
void sub_DllKawaigari_000001A8(void *dst, u32 size);
s32 sub_DllKawaigari_0000319C(u8 *data, s16 width, s16 height, s16 angle, s16 max, PfidDetectResult *result);
void sub_DllKawaigari_00000E54(PfidOutput *dst, const PfidDetectResult *src);
s32 sub_DllKawaigari_00005E94(u8 *data, s16 width, s16 height, s16 flags, const PfidFace *face, PfidPoint *point);
}

static inline void CopyImage(PfidImage *dst, const PfidImage *src) {
    dst->data = src->data;
    dst->width = src->width;
    dst->height = src->height;
}

static inline s32 SetDetectOption(PfidWork *work, const PfidOption &opt, PfidMode mode) {
    if (opt.threshold >= 0 && (mode.flags == 0 || mode.flags == 1 || mode.flags == 2 || mode.flags == 4 || mode.flags == 8)) {
        work->m_c = opt.angle;
        work->m_10 = mode.flags;
        if (sub_DllKawaigari_0000382C(1, opt.threshold) == -1) {
            return -1;
        }
        return 0;
    }
    return -104;
}

static inline s32 FaceDetect(PfidWork *work, const PfidImage *image, u16 max) {
    if (!(image->data && image->width > 0 && image->height > 0 && max != 0 && max <= 5)) {
        return -104;
    }
    {
        sub_DllKawaigari_000001A8(&work->result, sizeof(PfidDetectResult));
        s32 ret = sub_DllKawaigari_0000319C(image->data, image->width, image->height, work->m_c, max, &work->result);
        if (ret != -2 && ret < 0) {
            return -1;
        }
        s16 num = work->result.num;
        work->m_8 = num;
        work->image.data = image->data;
        work->image.width = image->width;
        work->image.height = image->height;
        if (num > max) {
            num = max;
        }
        return num;
    }
}

static inline s32 PartsDetect(PfidWork *work, const PfidImage *image, const PfidDetectResult *result, PfidPoint *point) {
    s32 ret = 0;
    if (image->data && image->width > 0 && image->height > 0 && result && point) {
        for (s32 i = 0; i < work->result.num; i++) {
            ret = sub_DllKawaigari_00005E94(image->data, image->width, image->height, work->m_10, &work->result.face[i], point);
            if (ret < 0) {
                break;
            }
        }
        return ret;
    }
    return -104;
}

extern "C" s16 sub_DllKawaigari_00037EDC(PFIDFunc *self, const PfidImage *src, const PfidParam *param) {
    const PfidParam *param_c = param;
    const PfidImage *src_c = src;
    if (src_c == 0 || param_c == 0) {
        sub_DllKawaigari_000004A0("...");
        return -1;
    }
    if (param_c->m_4 == 0) {
        return 0;
    }
    PfidOption opt;
    opt.angle = param_c->m_7;
    opt.threshold = param_c->m_8;
    PfidMode mode;
    switch (param_c->m_10) {
    case 0:
        mode.flags = 0;
        break;
    case 1:
        mode.flags = 1;
        break;
    case 2:
        mode.flags = 2;
        break;
    case 3:
        int const &c0 = 4; mode.flags = c0;
        break;
    case 4:
        mode.flags = 8;
        break;
    default:
        mode.flags = 0;
        break;
    }
    s32 err = SetDetectOption(self->m_8, opt, mode);
    if (err < 0) {
        sub_DllKawaigari_000004A0("...", err);
    }
    s8 parts = param_c->m_5;
    u16 max = param_c->m_c;
    PfidImage image;
    CopyImage(&image, src_c);
    PfidWork *work = self->m_8;
    s32 found = FaceDetect(work, &image, max);
    if (found < 0) {
        sub_DllKawaigari_000004A0("...", found);
        return -1;
    }
    const PfidDetectResult *result = &work->result;
    sub_DllKawaigari_00000E54(&self->m_14, result);
    s16 num = result->num;
    if (num > 0 && parts) {
        s32 ret = 0;
        for (s32 i = 0; i < num; i++) {
            PfidPoint point[83];
            sub_DllKawaigari_000001A8(point, sizeof(point));
            ret = PartsDetect(self->m_8, &image, result, point);
            if (ret < 0) {
                break;
            }
            for (s32 j = 0; j < 83; j++) {
                PfidPointS32 p(point[j].x, point[j].y);
                self->m_14.point[i][j] = p;
            }
        }
        if (ret < 0) {
            sub_DllKawaigari_000004A0("...", ret);
            return -1;
        }
    }
    return num;
}
