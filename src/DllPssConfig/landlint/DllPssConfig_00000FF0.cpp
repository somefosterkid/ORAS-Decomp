//! DllPssConfig:0x00000FF0 sub_DllPssConfig_00000FF0
#include "types.h"
#include "DllPssConfig/Unk_DllPssConfig_vtable_0000236C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllField_Releasable;
struct Unk_main_vtable_005DCC40_Owned;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "proto/sub_DllPssConfig_00000278.h"
extern "C" s32 sub_DllPssConfig_00000320(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPssConfig_00000328(Unk_main_vtable_005DCC40_Owned *, int, int);
extern "C" s32 sub_DllPssConfig_00000330(void *, int, int, s32);
extern "C" s32 sub_DllPssConfig_00000338(Unk_DllField_Releasable *);
extern "C" s32 sub_DllPssConfig_00000340(Unk_DllField_Releasable *);
extern "C" s32 sub_DllPssConfig_00001620(u8 *);







extern "C" void sub_DllPssConfig_00000FF0(Unk_DllPssConfig_vtable_0000236C *arg0) {
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;

    arg0->m_79 = 0;
    sub_DllPssConfig_00001620((u8 *)arg0);
    sub_DllPssConfig_00000320(arg0->m_5c, 0, 0x58, 1);
    sub_DllPssConfig_00000320(arg0->m_5c, 0, 0x21, 1);
    sub_DllPssConfig_00000320(arg0->m_5c, 0, 0x2A, 1);
    sub_DllPssConfig_00000320(arg0->m_5c, 0, 0x33, 1);
    sub_DllPssConfig_00000320(arg0->m_5c, 0, 0x83, 1);
    sub_DllPssConfig_00000320(arg0->m_5c, 0, 0x7B, 1);
    sub_DllPssConfig_00000328(arg0->m_owned, 0xE, 1);
    if (sub_DllPssConfig_00000278(arg0->m_84) != 0) {
        var_r3 = 0x135;
    } else {
        var_r3 = 0x134;
    }
    sub_DllPssConfig_00000330((u8 *)arg0, 0, 0x28, var_r3);
    if (sub_DllPssConfig_00000338(arg0->m_80) != 0) {
        var_r3_2 = 0x137;
    } else {
        var_r3_2 = 0x136;
    }
    sub_DllPssConfig_00000330((u8 *)arg0, 0, 0x31, var_r3_2);
    if (sub_DllPssConfig_00000340(arg0->m_80) != 0) {
        var_r3_3 = 0x139;
    } else {
        var_r3_3 = 0x138;
    }
    sub_DllPssConfig_00000330((u8 *)arg0, 0, 0x81, var_r3_3);
}
