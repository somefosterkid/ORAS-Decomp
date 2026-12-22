//! DllSangoZukan:0x000296B4 sub_DllSangoZukan_000296B4
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_000296B4.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_000296B4_40.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "DllSangoZukan/sub_DllSangoZukan_00000210.h"
extern "C" s32 sub_DllSangoZukan_00000960(s32);
extern "C" s32 sub_DllSangoZukan_00000F68(s32, f32, f32, f32);



#include "glob/Unk_data_DllSangoZukan_000383C0.h"
extern Unk_data_DllSangoZukan_000383C0 data_DllSangoZukan_000383C0[];

extern "C" void sub_DllSangoZukan_000296B4(Unk_DllSangoZukan_struct_000296B4 *arg0) {
    s32 var_r0;
    s32 var_r4;
    Unk_DllSangoZukan_struct_000296B4_40 *temp_r1;

    var_r4 = 0;
    do {
        var_r0 = sub_DllSangoZukan_00000210(0x1D4, arg0->m_4);
        if (var_r0 != 0) {
            var_r0 = sub_DllSangoZukan_00000960(var_r0);
        }
        arg0->m_5c[var_r4] = var_r0;
        temp_r1 = arg0->m_40;
        sub_DllSangoZukan_00000F68(var_r0, temp_r1->m_a8, temp_r1->m_a4, data_DllSangoZukan_000383C0[var_r4].m_0);
        var_r4 += 1;
    } while (var_r4 < 5);
}
