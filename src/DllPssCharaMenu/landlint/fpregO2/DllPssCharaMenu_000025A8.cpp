//@flags: fpregO2
//! DllPssCharaMenu:0x000025A8 sub_DllPssCharaMenu_000025A8
#include "types.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_000003C8.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F3E0.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_struct_00001450_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllPssCharaMenu_00000308(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPssCharaMenu_000003B0(u32 size, void* heap);
extern "C" s32 sub_DllPssCharaMenu_000003B8(s32, void *, s32, u8 *, s32, int, int, int);
extern "C" s32 sub_DllPssCharaMenu_000003C0(s32);

extern "C" s32 sub_DllPssCharaMenu_000003D0(void *, int, int, int);
extern "C" s32 sub_DllPssCharaMenu_000003D8(void *, int, int, int, int);







extern "C" void sub_DllPssCharaMenu_000025A8(Unk_DllTownmap_vtable_0000F3E0 *arg0, Unk_DllPssCharaMenu_struct_00001450_A1 *arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    if (arg0->m_90 == 0) {
        if ((var_r0 = sub_DllPssCharaMenu_000003B0(0x34, arg1->m_4)) != 0) {
            var_r0 = sub_DllPssCharaMenu_000003B8(var_r0, arg1->m_4, arg1->m_8, (u8 *)arg0, arg2, 0, 0xF, 0x10);
        }
        arg0->m_90 = var_r0;
    }
    s32 one = 1;
    arg0->m_bc = one;
    sub_DllPssCharaMenu_000003C8(arg0->m_90, sub_DllPssCharaMenu_000003C0(arg3), arg3, 0, 1);
    int kHeld2 = 2;
    const int k2 = kHeld2; int k3 = k2;
    sub_DllPssCharaMenu_000003D0(arg0->m_5c, 0, k2, 0);
    sub_DllPssCharaMenu_000003D8(arg0->m_5c, 0, k3, 1, 1);
    sub_DllPssCharaMenu_00000308(arg0->m_5c, 0, 0xF, 0);
    sub_DllPssCharaMenu_00000308(arg0->m_5c, 0, 0x3E, 1);
}
