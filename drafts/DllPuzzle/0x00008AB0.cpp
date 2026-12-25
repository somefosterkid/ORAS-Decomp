//@flags: fpreg
//! DllPuzzle:0x00008AB0 sub_DllPuzzle_00008AB0
#include "types.h"
#include "Vec3.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00008C2C_Arg0.h"

static __forceinline Vec3 VAdd(Vec3 a, const Vec3 &b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline Vec3 VAddR(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline Vec3 VMul(const Vec3 &a, f32 s) { Vec3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
extern "C" u32 sub_DllPuzzle_000002B8(s32 max);
extern "C" void sub_DllPuzzle_00008AB0(Unk_sub_DllPuzzle_00008C2C_Arg0 *arg0) {
    Vec3 mid;
    if ((s32)sub_DllPuzzle_000002B8(100) < 50) {
        Vec3 sum = VAdd(arg0->m_9c, arg0->m_cc);
        mid = VMul(sum, 0.5f);
    } else {
        Vec3 sum = VAddR(arg0->m_cc, arg0->m_fc);
        mid.x = sum.x * 0.5f;
        mid.y = sum.y * 0.5f;
        mid.z = sum.z * 0.5f;
    }
    arg0->m_4->m_34->vf14(&mid);
    arg0->m_14 = 14.0f;
    arg0->m_18 = 18.0f;
    arg0->m_1c = 0xF0;
}
