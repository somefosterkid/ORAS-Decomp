//! DllBoxSearch:0x00004E18 sub_DllBoxSearch_00004E18
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_000005C0_28_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllBoxSearch_struct_000005C0_28_4_14;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" u32 sub_DllBoxSearch_00000380(Unk_DllBoxSearch_struct_000005C0_28_4_14 *);
extern "C" u32 sub_DllBoxSearch_00000538(void* p);
extern "C" s32 sub_DllBoxSearch_00000540(void* p);
extern "C" s32 sub_DllBoxSearch_00000548(s32, int, int);
extern "C" s32 sub_DllBoxSearch_00000550(s32, int);





extern "C" s32 sub_DllBoxSearch_00004E18(Unk_DllBoxSearch_struct_000005C0_28_4 *arg0) {
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u32 temp_r0;
    temp_r0 = sub_DllBoxSearch_00000538(arg0->m_14);
    switch (temp_r0) {
        case 1:
        if (!(sub_DllBoxSearch_00000380(arg0->m_14) < 0x80000003U)) {
            var_r0 = 0xA;
            return var_r0;
            case 2:
            case 4:
        }
        var_r0 = 0;
        return var_r0;
        case 3:
        temp_r0_2 = sub_DllBoxSearch_00000540(arg0->m_14);
        if (!(temp_r0_2 != 0x80000000)) {
            var_r0 = 4;
            return var_r0;
        }
        if (!(temp_r0_2 != 0x80000001)) {
            var_r0 = 3;
            return var_r0;
        }
        if (!(temp_r0_2 != 0x80000002)) {
            var_r0_2 = 1;
            return var_r0_2;
        }
        var_r0_2 = temp_r0_2 + 0x80000008;
        return var_r0_2;
        case 0:
        break;
    }
    if (!(sub_DllBoxSearch_00000548(arg0->m_c, 0x20, 0) == 0)) {
        var_r0 = 2;
        return var_r0;
    }
    if (!(sub_DllBoxSearch_00000548(arg0->m_c, 0x10, 0) == 0)) {
        var_r0 = 5;
        return var_r0;
    }
    if (!(sub_DllBoxSearch_00000550(arg0->m_4, 4) == 0)) {
        var_r0 = 6;
        return var_r0;
    }
    if (!(sub_DllBoxSearch_00000550(arg0->m_4, 8) == 0)) {
        var_r0 = 7;
        return var_r0;
    }
    if (!(sub_DllBoxSearch_00000550(arg0->m_4, 1) == 0)) {
        var_r0 = 8;
        return var_r0;
    }
    var_r0_3 = sub_DllBoxSearch_00000550(arg0->m_4, 2);
    if (!(var_r0_3 == 0)) {
        var_r0_3 = 9;
    }
    return var_r0_3;
}
