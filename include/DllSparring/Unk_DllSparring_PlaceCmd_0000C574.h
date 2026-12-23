#ifndef DLLSPARRING_UNK_DLLSPARRING_PLACECMD_0000C574_H
#define DLLSPARRING_UNK_DLLSPARRING_PLACECMD_0000C574_H
#include "types.h"
#include "Vec3.h"
// g6t991: the 0x50-byte command DllSparring 0x0000C574 builds on the stack and sends as kind 0xD to 0x0000C260.
// Offsets are the game's; names are guesses. Defaults: position/rotation 0, scale 1, rotation quaternion (0,0,0,1).
struct Unk_DllSparring_Quat {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};
struct Unk_DllSparring_PlaceTiming {    // filled from five __softfp float arguments of 0x0000C574
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
    f32 m_10;
};
struct Unk_DllSparring_PlaceCmd {
    s32 m_id0;
    Vec3 m_pos4;
    Vec3 m_rot10;
    Vec3 m_scale1C;
    Unk_DllSparring_Quat m_quat28;
    Unk_DllSparring_PlaceTiming m_timing38;
    u8 m_flag4C;
    u8 m_hasScale4D;
    u8 m_hasQuat4E;
    u8 unk_4f;
};
extern "C" void sub_DllSparring_00000238(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSparring_0000C260(void *self, s32 kind, const void *cmd);  // cmd: the record of that kind
#endif
