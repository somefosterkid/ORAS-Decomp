#ifndef INCLUDE_MAIN_UNK_CAMERABLOCK_00315E2C_H
#define INCLUDE_MAIN_UNK_CAMERABLOCK_00315E2C_H

#include "types.h"
#include "Vec3.h"

// the block of a view updater with flag 0x40000000
struct Unk_CameraBlock_00315E2C {
    u32 m_flags;
    u32 m_unk4[4];
    Vec3 m_14;
};

#endif
