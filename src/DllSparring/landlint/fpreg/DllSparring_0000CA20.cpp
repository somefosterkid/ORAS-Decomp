//@flags: fpreg
//! DllSparring:0x0000CA20 sub_DllSparring_0000CA20
#include "types.h"
#include "DllSparring/Unk_DllSparring_struct_000074CC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllSparring_struct_000074CC_4;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllSparring_00000228(Unk_DllSparring_struct_000074CC_4 *, int, int, int);
extern "C" s32 sub_DllSparring_00000230(Unk_DllSparring_struct_000074CC_4 *, int, int, int, int);
extern "C" s32 sub_DllSparring_000002C0(Unk_DllSparring_struct_000074CC_4 *, s32, s32, f32);



extern "C" void sub_DllSparring_0000CA20(Unk_DllSparring_struct_000074CC *arg0) {
    s32 var_r4;

    sub_DllSparring_00000228(arg0->m_4, 0, 0x17, 0);
    sub_DllSparring_00000228(arg0->m_4, 1, 4, 0);
    sub_DllSparring_00000228(arg0->m_4, 0, 0x19, 0);
    sub_DllSparring_00000230(arg0->m_4, 0, 0x18, 1, 1);
    sub_DllSparring_00000230(arg0->m_4, 1, 3, 1, 1);
    sub_DllSparring_00000230(arg0->m_4, 0, 0x1A, 1, 1);
    var_r4 = 0;
    do {
        sub_DllSparring_000002C0(arg0->m_4, 0, var_r4 + 0x3F, 0.0f);
        var_r4 += 1;
    } while (var_r4 < 0xA);
}
