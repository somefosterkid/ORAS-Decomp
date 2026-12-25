#ifndef INCLUDE_MAIN_UNK_CAMERABLOCK_003153BC_H
#define INCLUDE_MAIN_UNK_CAMERABLOCK_003153BC_H

#include "types.h"
#include "Vec3.h"

// the block of a view updater with flag 0x20000000
struct Unk_CameraBlock_003153BC {
    u32 m_flags;
    u32 m_4;
    Vec3 m_8;
};

#endif
