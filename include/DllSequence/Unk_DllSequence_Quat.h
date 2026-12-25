#ifndef INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_QUAT_H
#define INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_QUAT_H
#include "types.h"

// Four floats that start as (0, 0, 0, 1); the name is a guess (DllSequence:00001188).
struct Unk_DllSequence_Quat {
    f32 x, y, z, w;
    Unk_DllSequence_Quat() : x(0.0f), y(0.0f), z(0.0f), w(1.0f) {}
};

// the fields DllSequence:00001188 reads of its object
struct Unk_DllSequence_1188_Obj;
struct Unk_DllSequence_1188_Model {
    u8 unk_0[0xc];
    Unk_DllSequence_1188_Obj *m_c;
};
struct Unk_DllSequence_1188 {
    u8 unk_0[0xc];
    Unk_DllSequence_1188_Model *m_model;  // +0xc
    u8 unk_10[0x1c];
    f32 m_rot[3];                         // +0x2c
    f32 m_38;
    f32 m_3c;
    f32 m_40;
};
#endif
