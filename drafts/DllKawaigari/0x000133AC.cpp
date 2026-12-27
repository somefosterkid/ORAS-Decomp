//@flags: fpreg
//! DllKawaigari:0x000133AC sub_DllKawaigari_000133AC
#include "DllKawaigari/Unk_DllKawaigari_EyeSearch.h"
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_000133AC_Types.h"

extern "C" void sub_DllKawaigari_000001C0(void *dst, const void *src, s32 n);
extern "C" s32 sub_DllKawaigari_00011FC0(Unk_DllKawaigari_EyeImageEx *dst, const Unk_DllKawaigari_EyeImageEx *src);
extern "C" s32 sub_DllKawaigari_00012130(Unk_DllKawaigari_EyeImageEx *dst, const Unk_DllKawaigari_EyeImageEx *src);
extern "C" s32 sub_DllKawaigari_00020600(Unk_DllKawaigari_EyeImageEx *in, Unk_DllKawaigari_EyeImageEx *work, s32 x, s32 y, Unk_KgPet *self);
extern "C" void sub_DllKawaigari_000203C4(Unk_DllKawaigari_EyeImageEx *in, Unk_DllKawaigari_EyeImageEx *out, Unk_DllKawaigari_EyeImageEx *work, s32 x, s32 y, Unk_KgPet *self);
extern "C" void sub_DllKawaigari_000201F4(Unk_DllKawaigari_EyeImageEx *in, Unk_DllKawaigari_EyeImageEx *out, Unk_DllKawaigari_EyeImageEx *work, s32 x, s32 y, Unk_KgPet *self);
extern "C" void sub_DllKawaigari_000001A8(void *dst, u32 n);
extern "C" void sub_DllKawaigari_000122F0(void);
extern "C" void sub_DllKawaigari_00020148(Unk_KgPet *self);
extern "C" void sub_DllKawaigari_00011AC0(Unk_KgPet *left, Unk_KgPet *right);
extern Unk_DllKawaigari_EyeImageEx data_DllKawaigari_00000000;
extern Unk_DllKawaigari_EyeImageEx data_DllKawaigari_00000024;
extern Unk_DllKawaigari_EyeImageEx data_DllKawaigari_00000048;
extern Unk_KgPet data_DllKawaigari_0000006C;
extern Unk_KgPet data_DllKawaigari_00000674;
extern Unk_DllKawaigari_EyeOrigin data_DllKawaigari_000E8694;

static inline void Part_ub_DllKawaigari_000133AC(Unk_KgPet *left) {
    left->m_4f2 = -1;
    left->m_4f0 = -1;
    left->m_4f1 = -1;
    left->m_4f3 = -1;
}
extern "C" s32 sub_DllKawaigari_000133AC(const Unk_DllKawaigari_EyeImageEx *frame, Unk_DllKawaigari_EyePair *out, s32 *leftScore, s32 *rightScore) {
    Unk_KgPet *left;
    Unk_KgPet *right;
    Unk_DllKawaigari_EyeOrigin *origin;
    s32 result;
    Unk_DllKawaigari_EyeOrigin *origin_in_2;
    Unk_DllKawaigari_EyeOrigin *origin_in;
    s32 x;
    left = &data_DllKawaigari_0000006C;
    right = &data_DllKawaigari_00000674;
    sub_DllKawaigari_000001A8(left, sizeof(Unk_KgPet));
    sub_DllKawaigari_000001A8(&data_DllKawaigari_00000674, 0x608);
    sub_DllKawaigari_000122F0();
    origin = &data_DllKawaigari_000E8694;
    origin->m_x[0] = 0x10;
    origin->m_y[0] = 0x10;
    if (frame->m_format > 0x100) {
        return -1;
    }
    left->m_4f8 = 0x13;
    left->m_4fc = 0x13;
    right->m_4fc = 0x13;
    right->m_4f8 = 0x4C;
    if (data_DllKawaigari_00000000.m_data != 0 && frame->m_data != 0) {
        data_DllKawaigari_00000000.m_width = frame->m_width;
        data_DllKawaigari_00000000.m_height = frame->m_height;
        data_DllKawaigari_00000000.m_format = frame->m_format;
        data_DllKawaigari_00000000.m_10 = frame->m_10;
        data_DllKawaigari_00000000.m_14 = frame->m_14;
        if (frame->m_format <= 0x100) {
            sub_DllKawaigari_000001C0(data_DllKawaigari_00000000.m_data, frame->m_data, frame->m_width * data_DllKawaigari_00000000.m_height);
        } else {
            sub_DllKawaigari_000001C0(data_DllKawaigari_00000000.m_data, frame->m_data, frame->m_width * data_DllKawaigari_00000000.m_height * 3);
        }
    }
    result = sub_DllKawaigari_00011FC0(&data_DllKawaigari_00000024, frame);
    if (result < 0) {
        return result;
    }
    result = sub_DllKawaigari_00012130(&data_DllKawaigari_00000048, frame);
    if (result < 0) {
        return result;
    }
    Part_ub_DllKawaigari_000133AC(left);
    left->m_4f4 = -1;
    if (sub_DllKawaigari_00020600(&data_DllKawaigari_00000000, &data_DllKawaigari_00000024, 0x13, 0x13, left) >= 0) {
        sub_DllKawaigari_000203C4(&data_DllKawaigari_00000000, &data_DllKawaigari_00000048, &data_DllKawaigari_00000024, 0x13, 0x13, left);
        origin->m_x[1] = origin->m_x[0] + 3;
        origin_in_2 = origin;
        origin_in_2->m_y[1] = origin_in_2->m_y[0];
    }
    right->m_4f2 = -1;
    right->m_4f0 = -1;
    data_DllKawaigari_00000674.m_4f1 = -1;
    data_DllKawaigari_00000674.m_4f3 = -1;
    right->m_4f4 = -1;
    if (sub_DllKawaigari_00020600(&data_DllKawaigari_00000000, &data_DllKawaigari_00000024, 0x4C, 0x13, right) >= 0) {
        sub_DllKawaigari_000203C4(&data_DllKawaigari_00000000, &data_DllKawaigari_00000048, &data_DllKawaigari_00000024, 0x4C, 0x13, right);
        origin->m_x[2] = origin->m_x[0] + 0x3C;
        origin_in = origin;
        origin_in->m_y[2] = origin_in->m_y[0];
    }
    Unk_KgPet::f_DllKawaigari_000119E8(left, right);
    if (left->m_4f1 >= 0) {
        sub_DllKawaigari_000201F4(&data_DllKawaigari_00000000, &data_DllKawaigari_00000048, &data_DllKawaigari_00000024, 0x13, 0x13, left);
    }
    if (right->m_4f1 >= 0) {
        sub_DllKawaigari_000201F4(&data_DllKawaigari_00000000, &data_DllKawaigari_00000048, &data_DllKawaigari_00000024, 0x4C, 0x13, right);
    }
    sub_DllKawaigari_00011AC0(left, right);
    if (left->m_4f0 >= 0 || left->m_4f1 >= 0) {
        x = left->m_51c + 3;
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
        x = out[0].m_eye[0].x;
        out[1].m_eye[0].x = x;
        out[1].m_eye[0].y = 0x10;
        out[2].m_eye[0].x = x;
        out[2].m_eye[0].y = 0x16;
    }
    if (right->m_4f0 >= 0 || right->m_4f1 >= 0) {
        x = right->m_51c + 60;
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
        x = out[0].m_eye[1].x;
        out[1].m_eye[1].x = x;
        out[1].m_eye[1].y = 0x10;
        out[2].m_eye[1].x = x;
        out[2].m_eye[1].y = 0x16;
    }
    sub_DllKawaigari_00020148(left);
    sub_DllKawaigari_00020148(right);
    *leftScore = left->m_604;
    *rightScore = right->m_604;
    return 0;
}
