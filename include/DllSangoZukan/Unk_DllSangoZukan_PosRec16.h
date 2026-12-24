#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_POSREC16_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_POSREC16_H

#include "types.h"
#include "Vec3.h"

// 16-byte stack record: a position copied from the object at 0x28, then a word 0x7530.
struct Unk_DllSangoZukan_PosRec16 {
    Vec3 m_0;
    s32 m_c;
};

#endif
