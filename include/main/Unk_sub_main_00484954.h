#ifndef MAIN_UNK_SUB_MAIN_00484954_H
#define MAIN_UNK_SUB_MAIN_00484954_H
// sub_main_00484954: blends up to five camera animation slots into an offset for position and rotation and
// builds the view matrix. Names are guesses.
#include "MathTypes.h"
#include "Vec3.h"
#include "main/Unk_sub_main_004CC584_Arg0.h"

struct Unk_sub_main_00484954_Slot {
    Unk_sub_main_00484954_Slot();  // DllField:0x000D8E5C
    Unk_sub_main_004CC584_Arg0 *m_anim00;
    f32 m_weight04;
    f32 m_end08;     // the slot is released once m_frame14 reaches it (when positive)
    f32 m_step0C;
    s32 m_10;
    f32 m_frame14;

    void Release()
    {
        m_anim00 = 0;
        m_weight04 = 1.0f;
        m_end08 = 0.0f;
        m_step0C = 1.0f;
        m_10 = -1;
        m_frame14 = 0.0f;
    }
};

struct Unk_sub_main_00484954 {
    Unk_sub_main_00484954_Slot m_slot00[5];
};

extern Vec3 data_00672DA0;       // zero vector
extern const Mtx33f data_00672DEC;  // identity

extern "C" {
f32 sub_main_004CC584(Unk_sub_main_004CC584_Arg0 *arg0);
void sub_main_004EDF28(Unk_sub_main_004CC584_Arg0 *anim, Vec3 *pos, Vec3 *rot, f32 frame);
void sub_main_003F0A18(Mtx33f *out, const Vec3 *dir, const Vec3 *up);
void sub_main_003F0AA4(Mtx33f *out, s32 order, const Vec3 *rot, s32 isRad, const Mtx33f *base);
}

#endif
