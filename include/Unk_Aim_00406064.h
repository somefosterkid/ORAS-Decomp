#ifndef UNK_AIM_00406064_H
#define UNK_AIM_00406064_H

#include "types.h"
#include "MathTypes.h"

// sub_main_00406064: the object that holds the matrix array, one 3x4 matrix per index
struct Unk_MtxArray_00406064 {
    u8 m_pad0[0x4c];
    Mtx34 *m_4c;
};

// its owner (argument 1)
struct Unk_MtxOwner_00406064 {
    u32 m_0;
    Unk_MtxArray_00406064 *m_4;
};

// argument 5: the blend ratio between the given start point and the object's target point
struct Unk_AimBlend_00406064 {
    u8 m_pad0[0x14];
    f32 m_14;
};

#endif
