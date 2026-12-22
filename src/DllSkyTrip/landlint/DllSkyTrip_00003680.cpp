//! DllSkyTrip:0x00003680 sub_DllSkyTrip_00003680
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_struct_00002CF8.h"
#include "DllSkyTrip/Unk_DllSkyTrip_struct_00002CF8_2C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSkyTrip_00000300(s32, s32, s32, int, int);
extern "C" s32 sub_DllSkyTrip_000079F8(u8 *, s32 *, s32 *, s32, f32, f32, f32, f32);
extern s32 data_DllSkyTrip_000000FC;

extern "C" void sub_DllSkyTrip_00003680(Unk_DllSkyTrip_struct_00002CF8 *arg0) {
    s32 var_r0;
    s32 var_r2;
    u8 temp_r1;

    temp_r1 = arg0->m_6;
    var_r0 = arg0->m_2c->m_84 == 8;
    switch (temp_r1) {
    case 0:
        if (var_r0 == 0) {
            var_r2 = arg0->m_20;
        } else {
            var_r2 = arg0->m_1c;
        }
        sub_DllSkyTrip_00000300(arg0->m_18, arg0->m_30, var_r2, 0, 6);
        arg0->m_6 = (u8) ((arg0->m_6 + 1));
    case 1:
        sub_DllSkyTrip_000079F8((u8 *)arg0, (s32 *)((u8 *)(&data_DllSkyTrip_000000FC) - 0xC), &data_DllSkyTrip_000000FC, 1, 0.2f, arg0->m_74, arg0->m_70, arg0->m_78);
        break;
    }
}
