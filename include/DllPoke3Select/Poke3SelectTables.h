#ifndef DLLPOKE3SELECT_POKE3SELECTTABLES_H
#define DLLPOKE3SELECT_POKE3SELECTTABLES_H

#include "types.h"
#include "Unk_FloatQuad.h"
#include "Vec3.h"

// A vector built from three floats that are all read before the first store.
struct Poke3SelectVecXYZ : public Vec3 {
    Poke3SelectVecXYZ(f32 x_, f32 y_, f32 z_) {
        x = x_;
        y = y_;
        z = z_;
    }
};

// A table vector copied from one of the named vectors.
struct Poke3SelectVec : public Poke3SelectVecXYZ {
    Poke3SelectVec(const Vec3 &o) : Poke3SelectVecXYZ(o.x, o.y, o.z) {}
};

// One starter of the "choose one of three" scene (the species numbers are the first partners of four regions).
struct Poke3SelectStarter {
    u16 m_species;
    s32 m_4;
    s32 m_8;
    Poke3SelectVec m_c;
    Poke3SelectVec m_18;
    Poke3SelectVec m_24;
    Poke3SelectVec m_30;
    Poke3SelectVec m_3c;
    Poke3SelectVec m_48;
};

// Two vectors and an angle in degrees (64.83 or 22.62): probably camera position, target and field of view.
struct Poke3SelectCameraPose {
    Poke3SelectVec m_position;
    Poke3SelectVec m_target;
    f32 m_fov;
};

// Position and rotation of one ball model.
struct Poke3SelectBallPose {
    Poke3SelectVec m_position;
    Poke3SelectVec m_rotation;
};

// One entry of the scene's button table (copied to the stack and passed on with the count 5).
struct Poke3SelectButton {
    s32 m_0;
    s32 m_4;
    u8 m_8;
    u8 m_9;
    s32 m_c;
    s32 m_10;
};

#endif
