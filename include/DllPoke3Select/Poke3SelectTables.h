#ifndef DLLPOKE3SELECT_POKE3SELECTTABLES_H
#define DLLPOKE3SELECT_POKE3SELECTTABLES_H

#include "types.h"
#include "Unk_FloatQuad.h"
#include "Vec3.h"

// The four floats (0.7, 0.7, 1, 1) at the start of the static initializer. The constructor passes them on
// through two more classes here: the constants the initializer keeps in registers show that depth
// (the one-level Unk_FloatQuad of the other modules gives another choice of constants).
struct Poke3SelectQuadBase : public Unk_FloatQuad {
    Poke3SelectQuadBase(f32 x, f32 y, f32 z, f32 w) : Unk_FloatQuad(x, y, z, w) {}
};

struct Poke3SelectQuad : public Poke3SelectQuadBase {
    Poke3SelectQuad(f32 x, f32 y, f32 z, f32 w) : Poke3SelectQuadBase(x, y, z, w) {}
};

// A vector copied as a whole from another one.
struct Poke3SelectVecCopy : public Vec3 {
    Poke3SelectVecCopy() {}
    Poke3SelectVecCopy(const Vec3 &o) : Vec3(o) {}
};

// A table vector copied from one of the named vectors.
struct Poke3SelectVec : public Poke3SelectVecCopy {
    Poke3SelectVec(const Vec3 &o) : Poke3SelectVecCopy(o) {}
    // component by component: a copied starter lives in float registers (DllPoke3Select:00002130)
    Poke3SelectVec(const Poke3SelectVec &o) { x = o.x; y = o.y; z = o.z; }
};

// One starter of the "choose one of three" scene (the species numbers are the first partners of four regions).
struct Poke3SelectSpecies {
    u16 m_species;
    s32 m_4;
    s32 m_8;
};

struct Poke3SelectStarter {
    Poke3SelectSpecies m_species;
    Poke3SelectVec m_c;   // position while another starter is chosen (or none)
    Poke3SelectVec m_18;  // its rotation
    Poke3SelectVec m_24;  // position while chosen
    Poke3SelectVec m_30;  // its rotation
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

// Fills the one word of a button that is only known at run time. The table itself is the game's data:
// it is declared extern and never written out here.
struct Poke3SelectButtonSetup {
    Poke3SelectButtonSetup();
};

#endif
