//! DllDendouPC:0x000030E0 sub_DllDendouPC_000030E0
#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_00002FD4.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_00002FD4_C.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_00002FD4_C_20.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllDendouPC_struct_00002FD4_C;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllDendouPC_00000328(Unk_DllDendouPC_struct_00002FD4_C *, s32, int);
extern "C" s32 sub_DllDendouPC_000004F8(Unk_DllDendouPC_struct_00002FD4_C *);
extern "C" s32 sub_DllDendouPC_000005F0(Unk_DllDendouPC_struct_00002FD4_C *);
extern "C" s32 sub_DllDendouPC_000005F8(u8 *, s32, f32);
extern "C" s32 sub_DllDendouPC_00000600(Unk_DllDendouPC_struct_00002FD4_C *, int, int);
extern "C" s32 sub_DllDendouPC_00000608(Unk_DllDendouPC_struct_00002FD4_C *);






extern "C" s32 sub_DllDendouPC_000030E0(s32 arg0, Unk_DllDendouPC_struct_00002FD4 *arg1) {
    s32 var_r1;
    s32 var_r0;
    Unk_DllDendouPC_struct_00002FD4_C_20 *temp_r0;
    Unk_DllDendouPC_struct_00002FD4_C *temp_r0_2;
    Unk_DllDendouPC_struct_00002FD4_C *temp_r0_3;
    Unk_DllDendouPC_struct_00002FD4_C *temp_r0_4;

    var_r0 = sub_DllDendouPC_000004F8(arg1->m_c);
    if (var_r0 != 0) {
        sub_DllDendouPC_000005F0(arg1->m_c);
        temp_r0 = arg1->m_c->m_20;
        if (temp_r0 != 0) {
            temp_r0->m_140 = (s32) (temp_r0->m_140 | 0x10);
        }
        temp_r0_2 = arg1->m_c;
        temp_r0_2->m_3f5 = 0;
        sub_DllDendouPC_000005F8((u8 *)temp_r0_2, 0, 0.5f);
        temp_r0_3 = arg1->m_c;
        temp_r0_3->m_228 = 0.0f;
        temp_r0_3->m_22c = 0.0f;
        temp_r0_3->m_230 = -280.0f;
        temp_r0_3->m_337 = 1;
        sub_DllDendouPC_00000600(arg1->m_c, 0, 0);
        sub_DllDendouPC_00000608(arg1->m_c);
        temp_r0_4 = arg1->m_c;
        temp_r0_4->m_24c = 1.14f;
        temp_r0_4->m_250 = 1.14f;
        temp_r0_4->m_254 = 1.14f;
        temp_r0_4->m_337 = 1;
        if (arg1->m_10 != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        sub_DllDendouPC_00000328(arg1->m_c, var_r1, 1);
        var_r0 = 1;
    }
    return var_r0;
}
