//! DllBox:0x00017AE0 sub_DllBox_00017AE0
#include "types.h"
#include "DllBox/Unk_DllBox_struct_00017AE0.h"
#include "Unk_Rec12_DllBox_00000390.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllBox_00000390(f32 *, s32, s32, s32);
extern "C" s32 sub_DllBox_00000398(s32, s32, s32, f32 *);


extern "C" s32 sub_DllBox_00017AE0(Unk_DllBox_struct_00017AE0 *arg0) {
    Unk_Rec12_DllBox_00000390 rec_0;

    if (arg0->m_418 != 8) {
        sub_DllBox_00000390(&rec_0.m_0, arg0->m_4, 2, 0x24F);
        rec_0.m_0 += arg0->m_40;
        rec_0.m_4 += arg0->m_44;
        rec_0.m_8 += arg0->m_48;
        sub_DllBox_00000398(arg0->m_4, 2, 0x24F, &rec_0.m_0);
        rec_0.m_0 += 5.0f;
        rec_0.m_4 += -5.0f;
        sub_DllBox_00000398(arg0->m_4, 2, 0x251, &rec_0.m_0);
        arg0->m_418 = (u16) ((arg0->m_418 + 1));
        return 1;
    }
    sub_DllBox_00000398(arg0->m_4, 2, 0x24F, (f32 *)&arg0->m_4c);
    return 0;
}
