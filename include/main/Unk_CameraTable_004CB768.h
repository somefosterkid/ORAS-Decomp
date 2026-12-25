#ifndef MAIN_UNK_CAMERATABLE_004CB768_H
#define MAIN_UNK_CAMERATABLE_004CB768_H
#include "types.h"
namespace nw { namespace gfx { class CameraNode; } }
// What 0x004CB768 searches for a camera (names are guesses, the offsets are the game's).
struct Unk_CameraTable_004CB768 {
    u8 m_0[0xac];
    nw::gfx::CameraNode **m_ac;
};
struct Unk_CameraList_004CB768 {
    u8 m_0[4];
    Unk_CameraTable_004CB768 *m_4;
    s32 m_8;    // number of cameras
};
struct Unk_CameraHolder_004CB768 {
    u8 m_0[0x40];
    Unk_CameraList_004CB768 *m_40;
};
// What 0x004CC7E0 reads: a resource with the offset of a name dictionary at +0x24.
struct Unk_ResWithDic_004CC7E0 {
    u8 m_0[0x24];
    s32 m_DicOffset;
};
struct Unk_ResHolder_004CC7E0 {
    u8 m_0[0x20];
    Unk_ResWithDic_004CC7E0 *m_20;
};
#endif
