//@flags: fpreg
//! DllPCMenu:0x0000158C sub_DllPCMenu_0000158C
#include "types.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530.h"
#include "MathTypes.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPCMenu_000002C8(s32, f32 *);
extern "C" s32 sub_DllPCMenu_000002D0(int, int);


//! DllPCMenu:0x0000158C sub_DllPCMenu_0000158C
extern "C" s32 sub_DllPCMenu_0000158C(Unk_DllPCMenu_struct_00000530 *arg0, s32 arg1) {
    Vec4 sp0;

    sp0.x = 0.0f;
    sp0.y = 0.0f;
    sp0.z = 0.0f;
    sp0.w = 1.0f;
    sub_DllPCMenu_000002C8(2, &sp0.x);
    sub_DllPCMenu_000002D0(2, 8);
    arg0->m_20 = arg1;
    return 2;
}
