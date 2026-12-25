#ifndef UNK_CAM_00484114_H
#define UNK_CAM_00484114_H

#include "types.h"
#include "Vec3.h"

struct Unk_Mtx_00484114 {
    f32 m[3][4];
};

struct Unk_Pose_00484114 {
    u8 m_0;
    u8 pad_1[3];
    Vec3 m_4;
    Vec3 m_10;
    f32 m_1c;
    u8 pad_20[5];
    u8 m_25;
    u8 pad_26[2];
};

struct Unk_Cam_00484114 {
    Unk_Pose_00484114 m_0;
    Unk_Pose_00484114 m_28;
    u16 m_50;
    u16 m_52;
    u8 m_54;
    u8 pad_55[3];
    f32 m_58;
    u8 pad_5c[4];
    u16 m_60;
    u8 m_62;
    u8 m_63;
    u8 m_64;
    u8 pad_65;
    u16 m_66;
    s8 m_68;
    u8 pad_69[3];
    Vec3 m_6c;
    Vec3 m_78;
    Vec3 m_84;
    f32 m_90;
    Unk_Mtx_00484114 m_94;
    f32 m_c4;
    s8 m_c8;
    u8 pad_c9[3];
    Unk_Mtx_00484114 m_cc;
    Unk_Pose_00484114 m_fc;
    f32 m_124;
    f32 m_128;
    f32 m_12c;
};

struct Unk_Eval_00484114 {
    Vec3 m_0;
    Vec3 m_c;
    f32 m_18[9];
    f32 m_3c;
    f32 m_40;
};

struct Unk_Body_00484114 {
    u8 pad_0[0xc];
    void *m_c;
};

struct Unk_Owner_00484114 {
    u8 pad_0[0x48];
    s32 m_48;
};

struct Unk_Scene_00484114 {
    u8 pad_0[0x14];
    Unk_Owner_00484114 *m_14;
    u8 pad_18[0xbc8 - 0x18];
    s16 m_bc8;
    u8 pad_bca[0xe54 - 0xbca];
    s8 m_e54;
    s8 m_e55;
    u8 pad_e56[0x1250 - 0xe56];
    s8 m_1250;
};

#endif
