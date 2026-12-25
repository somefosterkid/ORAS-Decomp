#ifndef MAIN_UNK_RES_00315F18_H
#define MAIN_UNK_RES_00315F18_H

#include "types.h"
#include "Vec3.h"

// The flag-headed block the camera's view updater returns (CameraUpdater slot 4); bit 31 and bit 30 of the
// flags select the kind, both keep three words at +8.
struct Unk_00315F18_ResA { u32 m_flags; u32 m_4; Vec3 m_8; };
struct Unk_00315F18_ResB { u32 m_flags; u32 m_4; Vec3 m_8; };

#endif
