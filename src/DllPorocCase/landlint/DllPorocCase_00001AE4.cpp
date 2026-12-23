//! DllPorocCase:0x00001AE4 sub_DllPorocCase_00001AE4
#include "types.h"
#include "DllPorocCase/sub_DllPorocCase_0000027C.h"
#include "DllPorocCase/sub_DllPorocCase_0000028C.h"
#include "DllPorocCase/Unk_DllPorocCase_struct_000019A0.h"
#include "DllPorocCase/Unk_DllPorocCase_struct_000019A0_C.h"
#include "DllPorocCase/Unk_DllPorocCase_struct_000019A0_14.h"
#include "DllPorocCase/Unk_DllPorocCase_struct_000019A0_14_C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllPorocCase_struct_000019A0_14;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPorocCase_00000274(Unk_DllPorocCase_struct_000019A0_14 *);

extern "C" s32 sub_DllPorocCase_00000284(Unk_DllPorocCase_struct_000019A0_14 *);

extern "C" s32 sub_DllPorocCase_00000294(s32);





extern "C" void sub_DllPorocCase_00001AE4(Unk_DllPorocCase_struct_000019A0 *arg0) {
    s32 var_r5;
    s32 temp_r6;
    var_r5 = 1;
    Unk_DllPorocCase_struct_000019A0_C *ptr12 = arg0->m_c;
    temp_r6 = ptr12->m_38;
    if (sub_DllPorocCase_00000274(arg0->m_14) != 0) {
        var_r5 = 0;
    }
    Unk_DllPorocCase_struct_000019A0_14 *ptr10 = arg0->m_14;
    sub_DllPorocCase_0000027C(temp_r6, ptr10->m_c->m_10, 1, 1, 9);
    Unk_DllPorocCase_struct_000019A0_14 *ptr8 = arg0->m_14;
    sub_DllPorocCase_0000027C(temp_r6, ptr8->m_c->m_10, 1, 1, 3);
    Unk_DllPorocCase_struct_000019A0_14 *ptr6 = arg0->m_14;
    sub_DllPorocCase_0000027C(temp_r6, ptr6->m_c->m_10, 1, 1, 0);
    sub_DllPorocCase_0000027C(temp_r6, sub_DllPorocCase_00000284(arg0->m_14), var_r5, 1, 0);
    Unk_DllPorocCase_struct_000019A0_14 *ptr4 = arg0->m_14;
    sub_DllPorocCase_0000027C(temp_r6, ptr4->m_c->m_10, 1, 1, 4);
    sub_DllPorocCase_0000027C(temp_r6, arg0->m_30, 1, 1, 8);
    Unk_DllPorocCase_struct_000019A0_14 *ptr2 = arg0->m_14;
    Unk_DllPorocCase_struct_000019A0_14_C *ptr3 = ptr2->m_c;
    sub_DllPorocCase_0000028C(temp_r6, ptr3->m_10, 1, -1);
    sub_DllPorocCase_0000028C(temp_r6, sub_DllPorocCase_00000284(arg0->m_14), var_r5, 5);
    Unk_DllPorocCase_struct_000019A0_14 *ptr0 = arg0->m_14;
    sub_DllPorocCase_0000027C(temp_r6, ptr0->m_c->m_10, 1, 1, 0xA);
    sub_DllPorocCase_00000294(temp_r6);
}
