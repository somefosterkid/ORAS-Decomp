//! DllBoxSearch:0x0000491C sub_DllBoxSearch_0000491C
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_0000491C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllBoxSearch_00000198(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBoxSearch_000001B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBoxSearch_000003A8(void *, int, int, int);
extern "C" s32 sub_DllBoxSearch_000003E0(void *, int, s32);
extern "C" s32 sub_DllBoxSearch_000003F8(void *, int);
extern "C" s32 sub_DllBoxSearch_00000400(s32, s32, s32);
extern "C" s32 sub_DllBoxSearch_00000408(void *, int, int, s32);







extern "C" void sub_DllBoxSearch_0000491C(Unk_DllBoxSearch_struct_0000491C *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    s32 temp_r0;

    sub_DllBoxSearch_00000198(arg0->m_4, 0, 0x120, 1);
    sub_DllBoxSearch_00000198(arg0->m_4, 0, 0x110, 0);
    sub_DllBoxSearch_00000198(arg0->m_4, 0, 0x127, 0);
    sub_DllBoxSearch_00000198(arg0->m_4, 0, 0x129, 0);
    sub_DllBoxSearch_00000198(arg0->m_4, 0, 0x123, 1);
    sub_DllBoxSearch_00000198(arg0->m_4, 0, 0x125, 1);
    if (arg1_c != 0) {
        sub_DllBoxSearch_000003E0(arg0->m_4, 0, arg1_c);
        sub_DllBoxSearch_000003A8(arg0->m_4, 0, 0x123, 0xAF);
        temp_r0 = sub_DllBoxSearch_000003F8(arg0->m_4, 0);
        sub_DllBoxSearch_00000400(arg0->m_14, arg1_c, temp_r0);
        sub_DllBoxSearch_00000408(arg0->m_4, 0, 0x125, temp_r0);
        return;
    }
    sub_DllBoxSearch_000001B8(0, 0, 0);
}
