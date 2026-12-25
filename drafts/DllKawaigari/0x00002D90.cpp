//@flags: fpreg
//! DllKawaigari:0x00002D90 sub_DllKawaigari_00002D90
#include "DllKawaigari/Unk_DllKawaigari_EyeSearch.h"

extern "C" void sub_DllKawaigari_000001C0(void *dst, const void *src, s32 n);
extern "C" s32 sub_DllKawaigari_00004948(Unk_DllKawaigari_EyeImage *dst, const Unk_DllKawaigari_EyeImage *src);
extern "C" s32 sub_DllKawaigari_00004AD0(Unk_DllKawaigari_EyeImage *dst, const Unk_DllKawaigari_EyeImage *src);
extern "C" s32 sub_DllKawaigari_00023B74(Unk_DllKawaigari_EyeImage *in, Unk_DllKawaigari_EyeImage *work, s32 x, s32 y, Unk_KgPet *self);
extern "C" void sub_DllKawaigari_000236CC(Unk_DllKawaigari_EyeImage *in, Unk_DllKawaigari_EyeImage *out, Unk_DllKawaigari_EyeImage *work, s32 x, s32 y, Unk_KgPet *self);
extern "C" void sub_DllKawaigari_00023518(Unk_DllKawaigari_EyeImage *in, Unk_DllKawaigari_EyeImage *work, s32 x, s32 y, Unk_KgPet *self);
extern "C" void sub_DllKawaigari_00003C54(Unk_KgPet *left, Unk_KgPet *right);
Unk_DllKawaigari_EyeImage data_DllKawaigari_0005BF80;
Unk_DllKawaigari_EyeImage data_DllKawaigari_0005BF90;
Unk_DllKawaigari_EyeImage data_DllKawaigari_0005BFA0;
extern Unk_KgPet data_DllKawaigari_0005BFB0;
extern Unk_KgPet data_DllKawaigari_0005C5A8;
extern Unk_DllKawaigari_EyeOrigin data_DllKawaigari_00106954;

extern "C" s32 sub_DllKawaigari_00002D90(const Unk_DllKawaigari_EyeImage *frame, Unk_DllKawaigari_EyePair *out) {
    Unk_DllKawaigari_EyeOrigin *origin = &data_DllKawaigari_00106954;
    Unk_KgPet *left = &data_DllKawaigari_0005BFB0;
    Unk_KgPet *right = &data_DllKawaigari_0005C5A8;
    origin->m_x[0] = 0x10;
    origin->m_y[0] = 0x10;
    if (frame->m_format > 0x100) {
        return -1;
    }
    left->m_4f8 = 0x13;
    left->m_4fc = 0x13;
    right->m_4fc = 0x13;
    right->m_4f8 = 0x4C;
    if (data_DllKawaigari_0005BF80.m_data != 0 && frame->m_data != 0) {
        data_DllKawaigari_0005BF80.m_width = frame->m_width;
        data_DllKawaigari_0005BF80.m_height = frame->m_height;
        data_DllKawaigari_0005BF80.m_format = frame->m_format;
        if (frame->m_format <= 0x100) {
            sub_DllKawaigari_000001C0(data_DllKawaigari_0005BF80.m_data, frame->m_data, frame->m_width * data_DllKawaigari_0005BF80.m_height);
        } else {
            sub_DllKawaigari_000001C0(data_DllKawaigari_0005BF80.m_data, frame->m_data, frame->m_width * data_DllKawaigari_0005BF80.m_height * 3);
        }
    }
    s32 result = sub_DllKawaigari_00004948(&data_DllKawaigari_0005BF90, frame);
    if (result < 0) {
        return result;
    }
    result = sub_DllKawaigari_00004AD0(&data_DllKawaigari_0005BFA0, frame);
    if (result < 0) {
        return result;
    }
    left->m_4f2 = -1;
    left->m_4f0 = -1;
    left->m_4f1 = -1;
    left->m_4f3 = -1;
    left->m_4f4 = -1;
    if (sub_DllKawaigari_00023B74(&data_DllKawaigari_0005BF80, &data_DllKawaigari_0005BF90, 0x13, 0x13, left) >= 0) {
        sub_DllKawaigari_000236CC(&data_DllKawaigari_0005BF80, &data_DllKawaigari_0005BFA0, &data_DllKawaigari_0005BF90, 0x13, 0x13, left);
        origin->m_x[1] = origin->m_x[0] + 3;
        Unk_DllKawaigari_EyeOrigin * origin_in_2 = origin;
        origin_in_2->m_y[1] = origin_in_2->m_y[0];
    }
    right->m_4f2 = -1;
    right->m_4f0 = -1;
    right->m_4f1 = -1;
    right->m_4f3 = -1;
    right->m_4f4 = -1;
    if (sub_DllKawaigari_00023B74(&data_DllKawaigari_0005BF80, &data_DllKawaigari_0005BF90, 0x4C, 0x13, right) >= 0) {
        sub_DllKawaigari_000236CC(&data_DllKawaigari_0005BF80, &data_DllKawaigari_0005BFA0, &data_DllKawaigari_0005BF90, 0x4C, 0x13, right);
        origin->m_x[2] = origin->m_x[0] + 0x3C;
        Unk_DllKawaigari_EyeOrigin * origin_in = origin;
        origin_in->m_y[2] = origin_in->m_y[0];
    }
    Unk_KgPet::f_DllKawaigari_00003B7C(left, right);
    if (left->m_4f1 >= 0) {
        sub_DllKawaigari_00023518(&data_DllKawaigari_0005BF80, &data_DllKawaigari_0005BF90, 0x13, 0x13, left);
    }
    if (right->m_4f1 >= 0) {
        sub_DllKawaigari_00023518(&data_DllKawaigari_0005BF80, &data_DllKawaigari_0005BF90, 0x4C, 0x13, right);
    }
    sub_DllKawaigari_00003C54(left, right);
    if (left->m_4f0 >= 0 || left->m_4f1 >= 0) {
        s32 x = left->m_51c + 3;
        out[0].m_eye[0].x = x;
        out[0].m_eye[0].y = left->m_520 + 3;
        out[1].m_eye[0].x = x;
        out[1].m_eye[0].y = left->m_554 + 3;
        out[2].m_eye[0].x = x;
        out[2].m_eye[0].y = left->m_558 + 3;
    } else {
        out[0].m_eye[0].x = 0x13;
        out[0].m_eye[0].y = 0x13;
        left->m_51c = 0x10;
        left->m_520 = 0x10;
        s32 x = out[0].m_eye[0].x;
        out[1].m_eye[0].x = x;
        out[1].m_eye[0].y = 0x10;
        out[2].m_eye[0].x = x;
        out[2].m_eye[0].y = 0x16;
    }
    if (right->m_4f0 >= 0 || right->m_4f1 >= 0) {
        s32 x = right->m_51c + 60;
        out[0].m_eye[1].x = x;
        out[0].m_eye[1].y = right->m_520 + 3;
        out[1].m_eye[1].x = x;
        out[1].m_eye[1].y = right->m_554 + 3;
        out[2].m_eye[1].x = x;
        out[2].m_eye[1].y = right->m_558 + 3;
    } else {
        out[0].m_eye[1].x = 0x4c;
        out[0].m_eye[1].y = 0x13;
        right->m_51c = 0x10;
        right->m_520 = 0x10;
        s32 x = out[0].m_eye[1].x;
        out[1].m_eye[1].x = x;
        out[1].m_eye[1].y = 0x10;
        out[2].m_eye[1].x = x;
        out[2].m_eye[1].y = 0x16;
    }
    return 0;
}
