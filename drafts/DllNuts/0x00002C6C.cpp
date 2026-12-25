//@flags: fpreg
//! DllNuts:0x00002C6C sub_DllNuts_00002C6C
#include "types.h"

struct Vec3 {
    union { f32 x; s32 ix; };
    union { f32 y; s32 iy; };
    union { f32 z; s32 iz; };
};

struct NutsEntry {
    Vec3 a;
    Vec3 b;
    s32 c;
    s32 d;
    f32 e;
};

struct NutsWork {
    u8 m_00[0xC];
    s32 m_0C;
    s32 m_10;
    NutsEntry e0;
    s32 f0;
    s32 g0;
    NutsEntry e1;
    s32 f1;
    s32 g1;
    NutsEntry e2;
    s32 m_90;
    u8 m_94[0xC];
    s32 m_A0;
};

extern "C" s32 sub_DllNuts_000003C0(s32);
extern "C" s32 sub_DllNuts_000003C8(s32, s32);
extern "C" s32 sub_DllNuts_000003D0(s32);
extern "C" s32 sub_DllNuts_000003D8(s32);
extern "C" s32 sub_DllNuts_000003E0(s32, s32);

extern Vec3 data_00672DA0;
extern s32 data_DllNuts_00009000[];

static __forceinline s32 Step1(NutsWork *arg0, s32 i, s32 bestVal) {
    s32 count;
    s32 bestIdx = data_DllNuts_00009000[8];
    s32 secondIdx = data_DllNuts_00009000[9];
    s32 secondVal = data_DllNuts_00009000[7];
    count = sub_DllNuts_000003C0(arg0->m_90);
    for (i = 0; i < count; i++) {
        s32 h = sub_DllNuts_000003C8(arg0->m_90, i);
        if (arg0->m_A0 != i && sub_DllNuts_000003D0(h) != 0) {
            s32 v = sub_DllNuts_000003D8(h);
            if (bestVal > v || (bestVal == v && bestIdx > i)) {
                secondVal = bestVal;
                secondIdx = bestIdx;
                bestVal = v;
                bestIdx = i;
            } else if (secondVal > v || (secondVal == v && secondIdx > i)) {
                secondVal = v;
                secondIdx = i;
            }
        }
    }
    arg0->g0 = sub_DllNuts_000003E0(arg0->m_90, arg0->m_A0);
    arg0->m_10 = sub_DllNuts_000003E0(arg0->m_90, bestIdx);
    return secondIdx;
}
extern "C" void sub_DllNuts_00002C6C(NutsWork *arg0) {
    s32 count = 0;
    s32 i;
    arg0->m_0C = 0;
    arg0->m_10 = 0;
    arg0->e0.a = data_00672DA0;
    NutsWork * arg0_in = arg0;
    arg0_in->e0.c = -1;
    arg0->e0.d = -1;
    arg0->e0.b = data_00672DA0;
    arg0->e0.e = 1.0f;
    arg0->f0 = 0;
    arg0->g0 = 0;
    arg0->e1.a = data_00672DA0;
    arg0->e1.c = -1;
    arg0->e1.d = -1;
    arg0->e1.b = data_00672DA0;
    arg0->e1.e = 1.0f;
    arg0->f1 = 0;
    arg0->g1 = 0;
    arg0->e2.a = data_00672DA0;
    arg0->e2.c = -1;
    arg0->e2.b.iz = data_00672DA0.iz;
    arg0->e2.d = -1;
    arg0->e2.b.ix = data_00672DA0.ix;
    arg0->e2.b.iy = data_00672DA0.iy;
    arg0->e2.e = 1.0f;
    s32 bestVal = data_DllNuts_00009000[6];
    s32 secondIdx = Step1(arg0, i, bestVal);
    arg0->g1 = sub_DllNuts_000003E0(arg0->m_90, secondIdx);
}
