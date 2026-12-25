#ifndef DLLSPARRING_SPARRINGORBIT_H
#define DLLSPARRING_SPARRINGORBIT_H

#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

// Shots of the sparring field: the per-frame steps DllSparring 0x00015900 (orbiting shot, moved by
// 0x000155EC) and 0x00016128 (straight shot), both ending in 0x000092CC. All names are guesses from the arithmetic.
struct SparringOrbitParam {
    u8 pad_0[0x4];
    u16 m_damage;      // +0x04: times the shot's own damage
    f32 m_extentX;     // +0x08: half axes of the ellipsoid that hits
    f32 m_extentY;     // +0x0C
    f32 m_extentZ;     // +0x10
    f32 m_speedY;      // +0x14: radians per frame of the vertical swing
    f32 m_ampY;        // +0x18
    f32 m_speedX;      // +0x1C: radians per frame of the horizontal swing
    f32 m_ampX;        // +0x20
    f32 m_growY;       // +0x24: amplitude growth per frame
    f32 m_growX;       // +0x28
    f32 m_offsetY;     // +0x2C
    f32 m_offsetX;     // +0x30
    f32 m_phaseY;      // +0x34
    f32 m_followY;     // +0x38: frames to approach the target (0 = no follow)
    f32 m_followX;     // +0x3C
};

struct SparringOrbitState {
    Vec3 m_start;      // +0x00
    Vec3 m_eye;        // +0x0C
    Vec3 m_base;       // +0x18
    u8 pad_24[0xC];
    Vec3 m_velocity;   // +0x30
    s32 m_frame;       // +0x3C
    const SparringOrbitParam *m_param;  // +0x40
};

// what a shot can hit (kind 0 of the actor list): slot 14 returns its position
class SparringShotActor {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13();
    virtual Vec3Ret GetPosition();
};

// one shot
class SparringOrbit {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13();
    virtual Vec3Ret GetPosition();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18();
    virtual void vf19(); virtual void vf20();
    virtual void SetMatrix(const Mtx34 *mtx);
    virtual void vf22();
    virtual void vf23(); virtual void vf24(); virtual void vf25(); virtual void vf26();
    virtual void vf27(); virtual void vf28(); virtual void vf29(); virtual void vf30();
    virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34();
    virtual void vf35(); virtual void vf36(); virtual void vf37();
    virtual void vf38(s32 on);
    virtual void vf39(); virtual void vf40(); virtual void vf41(); virtual void vf42();
    virtual void vf43(); virtual void vf44(); virtual void vf45();
    virtual void vf46();

    s32 m_step;        // +0x04
    u8 pad_8[0x8];
    Vec3 m_position;   // +0x10
    u8 pad_1c[0x18];
    Vec3 m_scale;      // +0x34
    Vec3 m_speed;      // +0x40
    u8 pad_4c[0x4];
    f32 m_radius;      // +0x50
    u8 pad_54[0x54];
    s32 m_effect;      // +0xA8: -1 = none
    u8 pad_ac[0x8];
    s32 m_damage;      // +0xB4
    s32 m_life;        // +0xB8: frames left
    u8 pad_bc[0x14];
    SparringOrbitState m_state;   // +0xD0
    Vec3 m_scaleFrom;             // +0x114
    Vec3 m_positionFrom;          // +0x120
    f32 m_blend;                  // +0x12C
    s32 m_wait;                   // +0x130
    SparringShotActor *m_target;  // +0x134
};

// the player side of the field
struct SparringOrbitTarget {
    u8 pad_0[0x4];
    void *m_actors;    // +0x04
    u8 pad_8[0x24];
    f32 m_radius;      // +0x2C
    u8 pad_30[0x54];
    s8 m_hit;          // +0x84
    s32 m_damage;      // +0x88: sum of this frame
    Vec3 m_hitPosition;  // +0x8C
    u8 pad_98[0x18];
    f32 m_x;           // +0xB0
    f32 m_y;           // +0xB4
    u8 pad_b8[0x25];
    u8 m_shrinkShot;   // +0xDD: a shot that hit shrinks away instead of sticking
};

struct SparringShotArg {
    u8 pad_0[0xC];
    SparringOrbitTarget *m_target;  // +0x0C
};

// argument of 0x0001686C, which puts a shot in front of the camera and turns it to the viewer
struct SparringViewCamera {
    u8 pad_0[0x8];
    void *m_camera;    // +0x08
};

struct SparringView {
    u8 pad_0[0x8];
    SparringViewCamera *m_camera;  // +0x08
};

struct SparringViewArg {
    SparringView **m_view;  // +0x00
};

extern "C" bool sub_DllSparring_0000AEC4(void *actors, s32 kind, s32 index);
extern "C" SparringShotActor *sub_DllSparring_0000A828(void *actors, s32 kind, s32 index);
extern "C" s32 sub_DllSparring_000092CC(SparringOrbit *self, s32 grow);
extern "C" void sub_DllSparring_000155EC(SparringOrbit *self, const SparringOrbitTarget *target);

#endif
