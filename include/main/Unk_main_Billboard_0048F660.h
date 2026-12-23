// The object of code.bin 0x0048F660 (a virtual method in nine vtables): a model that is kept facing the camera.
// Only the offsets are the game's; the names are guesses.
#ifndef INCLUDE_MAIN_UNK_MAIN_BILLBOARD_0048F660_H
#define INCLUDE_MAIN_UNK_MAIN_BILLBOARD_0048F660_H

#include "types.h"
#include "main/H3dModel.h"
#include "main/Unk_CameraScale_0039487C.h"

struct Unk_main_Billboard_0048F660 {
    u8 m_00[0x28];
    Unk_CameraOwner_0039487C *m_28;     // the camera used when m_a0 is not set
    u8 m_2c[0x3c];
    void *m_68;                         // +0x68
    u8 m_6c[0x34];
    u8 m_a0;                            // +0xA0
    u8 m_a1[0x3f];
    gfl::grp::g3d::H3dModel *m_e0;      // +0xE0
};

extern "C" void sub_main_0048FC78(Unk_main_Billboard_0048F660 *self, Unk_CameraOwner_0039487C *camera, s32 flag);

#endif
