#ifndef UNK_KEYCURVES_0054AF88_H
#define UNK_KEYCURVES_0054AF88_H

#include "types.h"

// keyframe tables searched by frame: the number of keys, the factor that guesses a key from a frame, the keys
struct Unk_Key_0054AF88 {
    u8 m_frame;
    s8 m_value;
};
struct Unk_KeyCurve_0054AF88 {
    u16 m_count;
    f32 m_scale;
    Unk_Key_0054AF88 m_keys[1];
};
extern "C" s8 sub_main_0054AF88(const Unk_KeyCurve_0054AF88 *curve, f32 frame);

struct Unk_Key_0054B00C {
    u16 m_frame;
    s16 m_value;
};
struct Unk_KeyCurve_0054B00C {
    u16 m_count;
    f32 m_scale;
    Unk_Key_0054B00C m_keys[1];
};
extern "C" s16 sub_main_0054B00C(const Unk_KeyCurve_0054B00C *curve, f32 frame);

struct Unk_Key_0054B32C {
    f32 m_frame;
    f32 m_value;
    f32 m_8;
};
struct Unk_KeyCurve_0054B32C {
    u16 m_count;
    f32 m_scale;
    Unk_Key_0054B32C m_keys[1];
};
extern "C" f32 sub_main_0054B32C(const Unk_KeyCurve_0054B32C *curve, f32 frame);

struct Unk_Key_0054B438 {
    f32 m_frame;
    f32 m_value;
    f32 m_8;
    f32 m_c;
};
struct Unk_KeyCurve_0054B438 {
    u16 m_count;
    f32 m_scale;
    Unk_Key_0054B438 m_keys[1];
};
extern "C" f32 sub_main_0054B438(const Unk_KeyCurve_0054B438 *curve, f32 frame);


#endif
