//@flags: fpreg
//! DllField:0x00041664 sub_DllField_00041664
#include "types.h"
#include "DllField/Unk_DllField_struct_0003B140.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllField_struct_0003B140_0;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Vec3.h"
extern "C" s32 sub_DllField_00000B78(u8);
extern "C" s32 sub_DllField_00000D10(Unk_DllField_struct_0003B140_0 *, Vec3 *);
#include "DllField/sub_DllField_00000EB0.h"
#include "DllField/sub_DllField_00001F00.h"
extern "C" s32 sub_DllField_00082534(u8 *, u8, int, int);
extern "C" s32 sub_DllField_00083DC8(Vec3 *, Vec3 *, s32);






extern "C" s32 sub_DllField_00041664(Unk_DllField_struct_0003B140 *arg0) {
    Vec3 sp0;
    Vec3 sp10;
    s32 var_r1;
    s32 temp_r5;

    sub_DllField_00000EB0(arg0->m_0, 1, 0);
    sub_DllField_00082534((u8 *)arg0, arg0->m_a, 0xE, 9);
    temp_r5 = sub_DllField_00000B78(arg0->m_a);
    sub_DllField_00000D10(arg0->m_0, &sp10);
    sub_DllField_00083DC8(&sp0, &sp10, temp_r5);
    if (sp0.y > 0.0f) {
        var_r1 = 0x70;
    } else {
        var_r1 = 0x71;
    }
    sub_DllField_00001F00(arg0->m_0, var_r1);
    return 1;
}
