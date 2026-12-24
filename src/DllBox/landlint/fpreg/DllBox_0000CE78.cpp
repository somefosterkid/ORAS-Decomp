//@flags: fpreg
//! DllBox:0x0000CE78 sub_DllBox_0000CE78
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBox_this_0000CE78.h"
#include "DllBox/Unk_DllBoxTriple.h"
#include "DllBox/Unk_DllBoxEntry.h"
#include "proto/sub_DllBox_000001F8.h"
#include "DllBox/Unk_000193B0.h"
extern "C" s32 sub_DllBox_0000FC88(Unk_DllBox_this_0000CE78 *, s32, Vec3 *, s32);

//! DllBox:0x0000CE78 sub_DllBox_0000CE78
static __forceinline Vec3 Sub(const Vec3 &p, const Vec3 &q) { Vec3 o; o.x = p.x - q.x; o.y = p.y - q.y; o.z = p.z - q.z; return o; }
static __forceinline Vec3 Scale(const Vec3 &p, f32 k) { Vec3 o; o.x = p.x * k; o.y = p.y * k; o.z = p.z * k; return o; }
extern "C" void sub_DllBox_0000CE78(Unk_DllBox_this_0000CE78 *arg0, Unk_DllBoxEntry *arg1, s32 *arg2, s16 arg3, Unk_DllBoxTriple arg4) {
    s16 arg3_c49 = arg3;
    s32 a = arg4.m_04;
    Vec3 sp0;
    u32 idx = arg4.m_00;
    s32 b = arg4.m_08;
    arg1->m_00 = a;
    arg1->m_04 = arg3_c49;
    arg1->m_06 = idx;
    sub_DllBox_00000390(&sp0, arg0->m_4, 2, arg2[idx * 2]);
    if (sub_DllBox_0000FC88(arg0, a, &arg1->m_14, b) == 0) {
        sub_DllBox_000001F8(0, 0, 0);
    }
    Vec3 d = Scale(Sub(arg1->m_14, sp0), 0.125f);
    arg1->m_08.z = d.z;
    arg1->m_08.x = d.x;
    arg1->m_08.y = d.y;
}
