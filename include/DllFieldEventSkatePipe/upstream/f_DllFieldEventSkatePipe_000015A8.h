#ifndef INCLUDE_DLLFIELDEVENTSKATEPIPE_UPSTREAM_F_DLLFIELDEVENTSKATEPIPE_000015A8_H
#define INCLUDE_DLLFIELDEVENTSKATEPIPE_UPSTREAM_F_DLLFIELDEVENTSKATEPIPE_000015A8_H

// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventSkatePipe/unsorted/f_DllFieldEventSkatePipe_000015A8.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllFieldEventSkatePipe_Quat { f32 x, y, z, w; };
struct Unk_Mtx33 { f32 m00, m01, m02, m10, m11, m12, m20, m21, m22; };
struct Unk_Motion { u16 m_id; u8 m_way; u8 m_on; };
struct Unk_SpinPanel {
    u8 pad_0[0x20];
    void* m_player;
    u8 pad_24[6];
    u16 m_nextId;
    u8 m_nextWay;
    u8 m_nextOn;
    u8 m_hasNext;
    u8 m_done;
    u8 unk_30;
    u8 m_started;
    u8 pad_32[2];
    s32 m_time;
    s32 m_length;
    u8 m_way;
    u8 unk_3D;
    Unk_Motion m_motion;
};

#endif
