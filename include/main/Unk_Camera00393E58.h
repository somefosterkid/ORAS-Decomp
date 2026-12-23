#ifndef INCLUDE_MAIN_UNK_CAMERA00393E58_H
#define INCLUDE_MAIN_UNK_CAMERA00393E58_H
#include "types.h"
// the camera object 0x00393658 and 0x003156BC return; only the float at +0x294 is touched by 0x00393E58
struct Unk_Camera00393E58 {
    u8 unk_0[0x294];
    f32 m_294;
};
#endif
