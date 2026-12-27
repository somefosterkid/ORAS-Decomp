#ifndef INCLUDE_UNK_DLLSKYTRIP_FLYER_H
#define INCLUDE_UNK_DLLSKYTRIP_FLYER_H

#include "types.h"
#include "MathTypes.h"
#include "UsGym.h"
#include "DllSkyTrip/Unk_DllSkyTrip_AreaMap.h"

struct Unk_DllField_vtable_00107604;

// what the flyer is heading for: a node position plus an offset from it
struct Unk_DllSkyTrip_FlyerTargetNode {
    Vec3 m_0;
};
struct Unk_DllSkyTrip_FlyerTarget {
    u8 m_0[0xc];
    Unk_DllSkyTrip_FlyerTargetNode *m_c;
    Vec3 m_10;
};

// the flying object of the sky trip scene: two model slots that take turns, each with its animations and
// the node matrices of the pose it is blending from. Names are guesses, only offsets and widths are the game's.
struct Unk_DllSkyTrip_Flyer {
    // whether the flight is of kind 1, the given variant, and not past level 1
    bool IsFlight(int variant) const { return m_0 == 1 && m_1 == variant && m_2 <= 1; }
    u8 m_0;                    // kind
    u8 m_1;                    // variant
    u8 m_2;                    // level
    u8 m_3[0x9];
    Vec3 m_c;                  // camera offset
    u8 m_18[0xc];
    f32 m_24;                  // pitch in radians
    f32 m_28;                  // yaw in radians
    u8 m_2c[0x4];
    Vec3 m_30;                 // tilt of the model, eased; z is the bank
    u8 m_3c[0x24];
    f32 m_60;                  // climb speed
    f32 m_64;                  // climb acceleration
    f32 m_68;                  // highest climb speed
    u8 m_6c[0xc];
    bool m_78;                 // steered to the side
    bool m_79[2];              // model slot is blending
    u8 m_7b;
    s32 m_7c;                  // blend time
    s32 m_80;                  // blend length
    u8 m_84;                   // animation number
    u8 m_85;                   // next animation number
    u8 m_86[0x22];
    Unk_DllSkyTrip_AreaHit m_a8;  // the area below the flyer
    UsGymModel *m_b4[2];
    UsGymAnim *m_bc[2][15];
    Mtx34 *m_134[2];           // node matrices blended from
    u8 m_13c[0x20];
    UsGymAlloc *m_15c;
    u8 m_160[0x4];
    const Unk_DllSkyTrip_AreaMap *m_164;  // the map the position is looked up on (0x00006788, 0x0000691C)
    Unk_DllSkyTrip_FlyerTarget *m_168;
};

// the camera work that follows the flyer
struct Unk_DllSkyTrip_FlyerCamera {
    void SetMode(u8 mode) { m_5 = mode; m_6 = 0; }
    u8 m_0[0x4];
    u8 m_4;                    // running
    u8 m_5;                    // mode
    u8 m_6;                    // step of the mode, cleared when the mode changes
    u8 m_7[0xd];
    Unk_DllField_vtable_00107604 *m_14;  // drawn camera
    Unk_DllField_vtable_00107604 *m_18;  // source camera
    u8 m_1c[0x10];
    Unk_DllSkyTrip_Flyer *m_2c;
    u8 m_30[0x4];
    Vec3 m_34;                 // up direction of the drawn camera
    Vec3 m_40;                 // eased offset from the eased flyer position
    Vec3 m_4c;                 // eased flyer position
    Vec3 m_58;                 // eased look-at offset
    Vec3 m_64;                 // eased look-at position
    f32 m_70;                  // ease rates, growing from 0
    f32 m_74;
    f32 m_78;
};

#endif
