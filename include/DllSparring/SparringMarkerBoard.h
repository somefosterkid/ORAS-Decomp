#ifndef INCLUDE_DLLSPARRING_SPARRINGMARKERBOARD_H
#define INCLUDE_DLLSPARRING_SPARRINGMARKERBOARD_H

#include "types.h"
#include "Vec3.h"
#include "DllSparring/SparringPlayState.h"
#include "DllSparring/SparringCommands.h"

// The markers on the opponents of the sparring mini game (DllSparring:0xDF50 is the per-frame step).
// Offsets are the game's, names are guesses.

// opponent actor (kind 1 of the actor list)
class SparringEnemy {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(s32 motion, s32 a1, s32 a2, s32 a3);  // +0x24
    virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(const Vec3 *rotation);  // +0x54
    virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19();
    virtual void v1A(s32 value);  // +0x68
    virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(s32 on);  // +0x98
    virtual void v27();
    virtual void v28(); virtual void v29();
    virtual void GetJointPosition(s32 joint, Vec3 *out);  // +0xA8

    u8 unk_4[0xc];
    Vec3 m_10;        // +0x10
    u8 unk_1C[0x18];
    Vec3 m_34;        // +0x34
    u8 unk_40[0xdc];
    f32 m_scaleFrom;  // +0x11C
    u8 unk_120[0x8];
    f32 m_scaleTo;    // +0x128
    u8 unk_12C[0x8];
    f32 m_scaleRate;  // +0x134

    __forceinline f32 Scale() const { return m_scaleFrom + (m_scaleTo - m_scaleFrom) * m_scaleRate; }
};

struct SparringMarker {
    bool m_active;
    s32 m_state;    // +0x4
    s8 m_side;      // +0x8, which of the two pane animations
    u8 m_joint;     // +0x9
    Vec3 m_offset;  // +0xC
    u8 unk_18[0x4];
    f32 m_frame;    // +0x1C
    f32 m_speed;    // +0x20
    bool m_closing;  // +0x24
    u8 m_result;    // +0x25
};

struct SparringMarkerSet {
    SparringMarker m_markers[8];
    u8 unk_140[0x54];
    f32 m_angle;       // +0x194, degrees
    f32 m_radius;      // +0x198
    f32 m_angleSpeed;  // +0x19C
    f32 m_swing;       // +0x1A0
    s32 m_frames;      // +0x1A4
    s32 m_damage;      // +0x1A8
    u8 unk_1AC[0x4];
    s32 m_wait;        // +0x1B0
};

struct SparringMarkerBoard {
    SparringMarkerSet m_sets[4];
    SparringScreen *m_screen;        // +0x6D0
    SparringMemberTable *m_members;  // +0x6D4
    void *m_actors;                  // +0x6D8
};

extern "C" bool sub_DllSparring_00000470(void *layout, s32 group, s32 pane, const Vec3 *position);
extern "C" void sub_DllSparring_000004D8(void *plane, s32 *x, s32 *y, const Vec3 *position, void *camera);
extern "C" bool sub_DllSparring_00000698(void *layout, s32 group, s32 pane);
extern "C" f32 sub_DllSparring_000006A0(f32 index);  // cosine, 256 steps per turn
extern "C" f32 sub_DllSparring_000006A8(f32 index);  // sine
extern "C" bool sub_DllSparring_0000A5A4(SparringEffectQueue *effects, const Vec3 *position, u32 *shot, s32 *damage, bool pierce, f32 radius);
extern "C" SparringEnemy *sub_DllSparring_0000A828(void *actors, s32 kind, s32 index);
extern "C" bool sub_DllSparring_0000AEC4(void *actors, s32 kind, s32 index);

extern const s32 data_DllSparring_0001855C[8];  // marker panes
extern const s32 data_DllSparring_000185B8[1];  // pane of the circling marker
extern const s32 data_DllSparring_000185F0[8];  // damage number panes
extern const s32 data_DllSparring_0001859C[];  // icon panes

#endif
