//@flags: O2
//! DllField:0x00048340 sub_DllField_00048340
#include "types.h"
#include "DllField/Unk_DllField_struct_0003C168.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllField_struct_0003C168_0;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "DllField/sub_DllField_00000EB0.h"
#include "DllField/sub_DllField_00001F00.h"
#include "proto/sub_DllField_0008212C.h"
#include "DllField/sub_DllField_000822C8.h"




extern "C" s32 sub_DllField_00048340(Unk_DllField_struct_0003C168 *arg0) {
    s32 var_r1;
    s32 var_r5;

    s32 c = sub_DllField_000822C8(arg0->m_a);
    var_r5 = c != 0 ? 0xE : 0xA;
    var_r1 = c != 0 ? 0x6A : 0x6D;
    sub_DllField_00001F00(arg0->m_0, var_r1);
    sub_DllField_00000EB0(arg0->m_0, 1, 0);
    sub_DllField_0008212C((u8 *)arg0, arg0->m_a, var_r5, 0, 0, 1);
    return 1;
}
