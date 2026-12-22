//@flags: O2
//! DllField:0x00048250 sub_DllField_00048250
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




extern "C" s32 sub_DllField_00048250(Unk_DllField_struct_0003C168 *arg0) {
    s32 var_r1;
    s32 var_r5;

    s32 c = sub_DllField_000822C8(arg0->m_a);
    var_r5 = c != 0 ? 0x11 : 0xC;
    var_r1 = c != 0 ? 0x6E : 0x6F;
    sub_DllField_00001F00(arg0->m_0, var_r1);
    sub_DllField_00000EB0(arg0->m_0, 1, 1);
    sub_DllField_0008212C((u8 *)arg0, arg0->m_a, var_r5, 0, 0, 1);
    return 1;
}
