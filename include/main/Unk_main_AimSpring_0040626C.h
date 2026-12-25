#ifndef UNK_MAIN_AIMSPRING_0040626C_H
#define UNK_MAIN_AIMSPRING_0040626C_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
// the vector type of the spring: value operators; the steps of sub_main_00406614 show its user-written copy constructor
struct Unk_main_AimVec_0040626C : public Vec3 {
    Unk_main_AimVec_0040626C() {}
    Unk_main_AimVec_0040626C(const Unk_main_AimVec_0040626C &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
    }
    __forceinline Unk_main_AimVec_0040626C &operator=(const Vec3 &o)
    {
        static_cast<Vec3 &>(*this) = o;
        return *this;
    }
    __forceinline Unk_main_AimVec_0040626C operator+(const Unk_main_AimVec_0040626C &o) const
    {
        Unk_main_AimVec_0040626C r;
        r.x = x + o.x;
        r.y = y + o.y;
        r.z = z + o.z;
        return r;
    }
    __forceinline Unk_main_AimVec_0040626C operator*(const f32 &s) const
    {
        Unk_main_AimVec_0040626C r;
        r.x = x * s;
        r.y = y * s;
        r.z = z * s;
        return r;
    }
    __forceinline Unk_main_AimVec_0040626C &operator-=(Unk_main_AimVec_0040626C o)
    {
        x -= o.x;
        y -= o.y;
        z -= o.z;
        return *this;
    }
    __forceinline f32 SquareLen() const { return x * x + y * y + z * z; }
};
// argument 5 of the step functions: m_0 the time step, m_4 damps a velocity after it, m_14 the blend towards the target
// (sub_main_00406064), m_1C the movement of the frame, kept in the spring's m_78 (sub_main_00406614)
struct Unk_main_AimRate_0040626C {
    f32 m_0;
    f32 m_4;
    f32 m_8[3];
    f32 m_14;
    f32 m_18;
    Unk_main_AimVec_0040626C m_1C;
};
// the spring's settings: a strength and a damping for each of the two velocities, the top speed of the second
struct Unk_main_AimParam_0040626C {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    f32 m_10;
    bool m_14;
};
// the object that holds the matrix array, one 3x4 matrix per joint
struct Unk_main_AimModel_0040626C {
    u8 m_pad0[0x4C];
    Mtx34 *m_4C;
};
struct Unk_main_AimOwner_0040626C {
    u32 m_0;
    Unk_main_AimModel_0040626C *m_4;
};
// a joint pulled behind its parent: built by sub_main_00406460, stepped by sub_main_00406614
struct Unk_main_AimSpring_0040626C {
    const Unk_main_AimParam_0040626C *m_0;
    bool m_4;
    s32 m_8;    // the joint that is turned
    s32 m_C;    // its parent
    f32 m_10;   // the length of m_44
    Mtx34 m_14; // m_8's matrix in m_C's space
    Unk_main_AimVec_0040626C m_44;  // the target joint in m_8's space
    f32 m_50;
    Unk_main_AimVec_0040626C m_54;    // the point that is moved
    Unk_main_AimVec_0040626C m_60[2]; // its velocities (sub_main_0040626C moves the point by one of them)
    Unk_main_AimVec_0040626C m_78;
    Unk_main_AimVec_0040626C m_84;
    Unk_main_AimVec_0040626C m_90;
};
#endif
