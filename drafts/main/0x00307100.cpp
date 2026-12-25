//@flags: fpreg
//! 0x00307100 sub_main_00307100
#include "types.h"
#include "NwMathCamera.h"
#include "nw_ut_Flag_g6t897.h"
#include "Unk_main_vtable_005DBA50.h"
#include "main/Unk_sub_main_00307100.h"
#include "Vec3.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

extern "C" Vec3 *sub_00195BC0(Vec3 *out, const Mtx33f *m, const Vec3 *v);

// view matrix from a position, an up vector and a target, every component read once
inline Mtx34 *MTX34LookAt(Mtx34 *pOut, const Vec3 *pos, const Vec3 *up, const Vec3 *target) {
    Vec3 to = MakeVec3(target->x, target->y, target->z);
    Vec3 from;
    from.x = pos->x;
    from.y = pos->y;
    from.z = pos->z;
    Vec3 look;
    nw::math::VEC3Sub(&look, &from, &to);
    nw::math::VEC3Normalize(&look, &look);
    f32 lookDot = nw::math::VEC3Dot(&from, &look);
    Vec3 right;
    nw::math::VEC3Cross(&right, up, &look);
    nw::math::VEC3Normalize(&right, &right);
    Vec3 top;
    nw::math::VEC3Cross(&top, &look, &right);
    pOut->m[0][0] = right.x;
    pOut->m[0][1] = right.y;
    pOut->m[0][2] = right.z;
    pOut->m[2][0] = look.x;
    Mtx34 * pOut_in = pOut;
    pOut_in->m[2][1] = look.y;
    pOut_in->m[2][2] = look.z;
    pOut_in->m[1][0] = top.x;
    pOut_in->m[1][1] = top.y;
    pOut_in->m[1][2] = top.z;
    pOut_in->m[0][3] = -nw::math::VEC3Dot(&from, &right);
    pOut_in->m[1][3] = -nw::math::VEC3Dot(&from, &top);
    f32 lookDot_in = lookDot;
    pOut_in->m[2][3] = -lookDot_in;
    return pOut_in;
}

static __forceinline bool Ask1(const u32 &flags) {
    if (flags & 7) {
        return true;
    }
    return false;
}

// the view matrix of a camera at *position: target and up vector come from the resource, turned by the world matrix and
// moved to the position as its flags say
extern "C" void sub_main_00307100(Unk_main_vtable_005DBA50 *updater, Mtx34 *view, const Mtx34 *world, const Vec3 *position) {
    u32 flags = static_cast<const Unk_Res_00307100 *>(updater->m_c)->m_4;
    Vec3 target = reinterpret_cast<const Vec3 &>(static_cast<const Unk_Res_00307100 *>(updater->m_c)->m_8);
    Vec3 up = reinterpret_cast<const Vec3 &>(static_cast<const Unk_Res_00307100 *>(updater->m_c)->m_14);
    if (Ask1(flags)) {
        Mtx33f rotation;
        sub_00196048(&rotation, world);
        if (nw::ut::CheckFlag<u32>(flags, 1)) {
            sub_00195BC0(&up, &rotation, &up);
        }
        if (nw::ut::CheckFlag<u32>(flags, 2)) {
            sub_00195BC0(&target, &rotation, &target);
        }
        if (nw::ut::CheckFlag<u32>(flags, 4)) {
            target.x += position->x;
            target.y += position->y;
            target.z += position->z;
        }
    }
    MTX34LookAt(view, position, &up, &target);
}
