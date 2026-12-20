#ifndef INCLUDE_DLLSPARRING_SPARRINGKEYPLAYER_H
#define INCLUDE_DLLSPARRING_SPARRINGKEYPLAYER_H

#include "types.h"

// target that receives a position + rotation triple (vtable slot 0xF)
class SparringPoseTarget {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void SetPose(f32 *pos, f32 *rot);
};

struct SparringPoseNode {
    u8 unk_0[0x8];
    SparringPoseTarget *m_target;  // +8
};

struct SparringPoseScene {
    u8 unk_0[0x8];
    SparringPoseNode *m_node;  // +8
};

struct SparringPoseHost {
    SparringPoseScene *m_scene;  // +0
};

struct SparringKey {
    f32 time;
    f32 value;
};

struct SparringKeyTrack {
    s32 count;
    SparringKey *keys;
};

// plays six float tracks (3 position + 3 rotation) by linear interpolation
class SparringKeyPlayer {
public:
    u8 unk_0[0x18];
    SparringPoseHost *m_host;  // +0x18
    u8 unk_1C[0x1f0];
    SparringKeyTrack **m_tracks;  // +0x20C
    s32 m_frame;                  // +0x210
    s32 m_next[6];                // +0x214
};

#endif
