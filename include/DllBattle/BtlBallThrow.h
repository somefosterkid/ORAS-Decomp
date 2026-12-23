#ifndef DLLBATTLE_BTLBALLTHROW_H
#define DLLBATTLE_BTLBALLTHROW_H

// The classes sub_DllBattle_00084818 (one ball flying) works on; the names are guesses.
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "Unk_Vec3Stepper.h"
#include "DllBattle/BtlSendOutTask.h"

class Unk_main_vtable_005DDCC8;

// The box of a model's effect target (sub_DllBattle_00000AE8 fills it).
struct BtlAreaBox {
    Vec4 m_min;
    Vec4 m_size;
};

// A colour: three components and alpha.
struct BtlColor {
    Vec3Copy m_rgb;
    f32 m_a;
    void Set(f32 r, f32 g, f32 b, f32 a);
};

struct BtlEffectList;
struct BtlEffectMgr {
    void *m_0;
    u32 m_4;  // +0x4: the list the effects hang in
};
struct BtlEffectNode {
    u32 m_0;
    u32 m_4;
};
struct BtlEffectAnimArg {
    u32 m_0;
};
struct BtlEffectBody {
    u8 unk_0[0x1ec];
    Unk_main_vtable_005DDCC8 *m_1ec;
};

class BtlBallEffect {
public:
    virtual ~BtlBallEffect();
    virtual void vf2();
    virtual void SetPos(const Vec3 *pos);  // 0xC
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void SetScale(f32 scale);  // 0x24

    u8 unk_4[0xac];
    BtlEffectNode m_b0;       // +0xb0
    BtlEffectBody *m_b8;      // +0xb8
    s32 m_bc;                 // +0xbc
    u8 m_c0;                  // +0xc0: the animation is to be restarted
    u8 unk_c1[3];
    BtlEffectAnimArg m_c4;    // +0xc4
    u8 unk_c8[0x90];
    BtlBallEffect **m_158;    // +0x158: the owner's pointer

    void SetOwner(BtlBallEffect **owner) {
        if (m_158 == 0) {
            m_158 = owner;
        }
    }
    void SetPriority(s32 priority) { m_bc = priority; }
};

// The landing effect of a thrown ball, by the Pokemon's weight.
enum BtlLandKind {
    BTL_LAND_HEAVY,
    BTL_LAND_MIDDLE,
    BTL_LAND_LIGHT,
    BTL_LAND_TINY,
    BTL_LAND_NONE
};

// The two sound places of the send-out in the module's read-only data (data_DllBattle_000E37A4).
struct BtlThrowSoundConst {
    u32 unk_0;
    Vec3 m_4;
    Vec3 m_10;
};

#endif
