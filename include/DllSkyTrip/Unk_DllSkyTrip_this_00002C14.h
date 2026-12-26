// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSKYTRIP_THIS_00002C14_H
#define INCLUDE_UNK_DLLSKYTRIP_THIS_00002C14_H

#include "types.h"
#include "Vec3.h"
#include "main/Unk_CameraScale_0039487C.h"

// module DllSkyTrip; 6 functions pass this pointer to each other unchanged (6 unmatched), no vtable/ctor seed:
//   00002C14 00003448 000035F0 00003680 0000374C 000079F8
// What the scene at +0x2C follows (read by 000079F8); the name is by role.
struct Unk_DllSkyTrip_ViewTarget {
    u8 unk_0[0xc];
    Vec3 m_C;
    u8 unk_18[0xc];
    f32 m_24;
    f32 m_28;
    u8 unk_2C[0xc];
    f32 m_38;
    u8 unk_3C[0x30];
    Vec3 m_6C;
    u8 m_78;
};

class Unk_DllSkyTrip_this_00002C14 {
public:
    u8 unk_0[0x4];
    u8 m_4;  // state (00003414)
    u8 m_5;  // 1 fn
    u8 m_6;  // 3 fn
    u8 unk_7[0x1];
    f32 m_8;  // 1 fn
    f32 m_C;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_10;  // 1 fn
    Unk_CameraOwner_0039487C *m_14;
    u32 m_18;  // 2 fn
    u32 m_1C;  // 1 fn
    u32 m_20;  // 1 fn
    u32 m_24;  // 1 fn
    u8 unk_28[0x4];
    void *m_2C;  // 3 fn; 000079F8 reads it as Unk_DllSkyTrip_ViewTarget
    u32 m_30;  // 2 fn
    Vec3 m_34;  // smoothed up vector
    Vec3 m_40;  // smoothed offsets: m_4C + m_40 and m_64 + m_58 go to the camera
    Vec3 m_4C;
    Vec3 m_58;
    Vec3 m_64;
    f32 m_70;  // 4 fn
    f32 m_74;  // 4 fn
    f32 m_78;  // 4 fn
    f32 m_7C;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
};

// 32-bit layout: at least 0x80 bytes (highest member seen); allocation size unknown
#endif
