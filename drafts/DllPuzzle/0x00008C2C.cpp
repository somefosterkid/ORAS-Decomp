//@flags: fpreg
//! DllPuzzle:0x00008C2C sub_DllPuzzle_00008C2C
#include "types.h"
#include "Vec3.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00008C2C_Arg0.h"

static __forceinline Vec3 VAdd(Vec3 a, Vec3 b) { Vec3 r = a; r.x += b.x; r.y += b.y; r.z += b.z; return r; }
static __forceinline Vec3 VMul(Vec3 a, f32 s) { a.x *= s; a.y *= s; a.z *= s; return a; }
extern "C" void sub_DllPuzzle_00008C2C(Unk_sub_DllPuzzle_00008C2C_Arg0 *arg0) {
    Vec3 avg = VMul(VAdd(VAdd(arg0->m_9c, arg0->m_cc), arg0->m_fc), 0.33333334f);
    arg0->m_4->m_34->vf14(&avg);
    arg0->m_14 = 28.0f;
    arg0->m_18 = 36.0f;
    arg0->m_1c = 0x384;
}
