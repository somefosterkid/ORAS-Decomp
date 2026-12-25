//@flags: fpregO2
//! DllNuts:0x00003DF0 sub_DllNuts_00003DF0
#include "types.h"
#include "DllNuts/Unk_DllNuts_Views.h"
#include "DllNuts/sub_DllNuts_000004E8.h"
#include "DllNuts/sub_DllNuts_000004F0.h"
#include "DllNuts/sub_DllNuts_000002A0.h"
#include "DllNuts/sub_DllNuts_00000508.h"
#include "DllNuts/sub_DllNuts_00000510.h"
extern "C" void sub_DllNuts_00003DF0(Unk_DllNuts_View3DF0 *arg0) {
    Unk_DllNuts_View3DF0 *arg0_s = arg0;
    union { Vec3 v; s32 w[3]; } sp0;
    Unk_DllNuts_Pane10 *temp_r6;
    void *temp_r0_2;
    void *temp_r0_3;
    u8 var_r5;
    Unk_DllNuts_Slot24 *temp_r0;
    var_r5 = 0;
    do {
        temp_r6 = &data_DllNuts_0000D064[var_r5];
        sub_DllNuts_000004E8(&arg0->m_lyt, arg0_s->m_c, temp_r6->m_0, &sp0.v);
        temp_r0 = &arg0_s->m_2c[var_r5];
        f32 first1 = temp_r0->m_pos.x;
        f32 first2 = temp_r0->m_pos.y;
        sp0.v.z = temp_r0->m_pos.z;
        sp0.v.x = first1;
        sp0.v.y = first2;
        sub_DllNuts_000004F0(&arg0_s->m_lyt, arg0_s->m_c, temp_r6->m_0, &sp0.v);
        var_r5 += 1;
    } while ((u32) var_r5 < 0xAU);
    temp_r0_2 = sub_DllNuts_000002A0(arg0_s->m_14->m_10);
    temp_r0_3 = sub_DllNuts_00000508(temp_r0_2, 1);
    sp0.w[0] = 0;
    sub_DllNuts_00000510(arg0_s->m_c, temp_r0_2, 1, temp_r0_3);
}
