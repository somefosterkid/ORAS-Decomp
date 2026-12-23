#ifndef UNK_SUB_MAIN_00406614_H
#define UNK_SUB_MAIN_00406614_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
struct Unk_Params_00406614 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    f32 m_10;
    u8 m_14;
};
struct Unk_Self_00406614 {
    Unk_Params_00406614 *m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    Mtx34 m_14;
    Vec3 m_44;
    f32 m_50;
    Vec3 m_54;
    Vec3 m_60;
    Vec3 m_6C;
    Vec3 m_78;
    Vec3 m_84;
    Vec3 m_90;
};
struct Unk_Model_00406614 {
    u8 m_0[0x4C];
    Mtx34 *m_4C;
};
struct Unk_Owner_00406614 {
    s32 m_0;
    Unk_Model_00406614 *m_4;
};
struct Unk_Blend_00406614 {
    f32 m_0;
    s32 m_4[6];
    Vec3 m_1C;
};
#endif
