//! DllField:0x00038BD4 sub_DllField_00038BD4
#include "types.h"
#include "DllField/Unk_DllField_struct_00038BD4.h"
#include "DllField/Unk_DllField_struct_00038BD4_1AC.h"
#include "DllField/Unk_DllField_struct_00038BD4_1AC_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllField_struct_00038BD4_1AC;
#include "DllField/FieldHeap.h"
typedef long long s64;
typedef unsigned long long u64;


#include "DllField/Unk_DllField_EffectReq_0005D008.h"

extern "C" s32 sub_DllField_00001EA0(Unk_DllField_struct_00038BD4_1AC *, s32, void *, s32, int);
extern "C" Unk_DllField_struct_00038BD4_1AC *sub_DllField_000842B8(void);




extern "C" void sub_DllField_00038BD4(Unk_DllField_struct_00038BD4 *arg0, Unk_DllField_Heap *arg1, s32 arg2, s32 arg3, f32 arg_s0) {
    s32 var_r5;
    Unk_DllField_struct_00038BD4_1AC *temp_r0;
    Unk_DllField_struct_00038BD4_1AC *var_r0;

    var_r5 = arg3;
    if (arg0->m_1b0 != 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    if (arg0->m_1ac != 0) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    var_r0 = (Unk_DllField_struct_00038BD4_1AC *)sub_DllField_000001F8(0x1A8, arg1);
    if (var_r0 != 0) {
        var_r0 = sub_DllField_000842B8();
    }
    arg0->m_1ac = (var_r0);
    sub_DllField_00001EA0(var_r0, arg2, arg1, arg0->m_1fc, 0);
    if (var_r5 == 0) {
        sub_DllField_00000330(0, 0, 0);
        var_r5 = 1;
    }
    temp_r0 = arg0->m_1ac;
    temp_r0->m_0->m_18((u8 *)temp_r0, var_r5);
    Unk_DllField_struct_00038BD4_1AC *ptr0 = arg0->m_1ac;
    ptr0->m_128 = arg_s0;
    arg0->m_1b1 = 1;
}
