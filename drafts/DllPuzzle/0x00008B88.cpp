//@flags: fpreg
//! DllPuzzle:0x00008B88 sub_DllPuzzle_00008B88
#include "types.h"
#include "Vec3.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00008C2C_Arg0.h"

static __forceinline Vec3 VAdd(Vec3 a, const Vec3 &b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline Vec3 VMul(const Vec3 &a, f32 s) { Vec3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
extern "C" void sub_DllPuzzle_00008B88(Unk_sub_DllPuzzle_00008C2C_Arg0 *arg0) {
    Unk_sub_DllPuzzle_00008C2C_Arg0 * arg0_in = arg0;
    Unk_sub_DllPuzzle_00008C2C_Arg0 * arg0_l = arg0_in;
    Vec3 sum = VAdd(arg0_l->m_9c, arg0_l->m_cc);
    Vec3 sum2 = VAdd(sum, arg0_l->m_fc);
    Vec3 avg = VMul(sum2, 0.33333334f);
    arg0_l->m_4->m_34->vf14(&avg);
    arg0_l->m_14 = 28.0f;
    arg0_l->m_18 = 36.0f;
    arg0_l->m_1c = 0xF0;
}
