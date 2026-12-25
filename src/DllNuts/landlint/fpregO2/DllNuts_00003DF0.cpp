//@flags: fpregO2
//! DllNuts:0x00003DF0 sub_DllNuts_00003DF0
#include "types.h"
#include "DllNuts/Unk_DllNuts_Views.h"
#include "DllNuts/sub_DllNuts_000004E8.h"
#include "DllNuts/sub_DllNuts_000004F0.h"
#include "DllNuts/sub_DllNuts_000002A0.h"
#include "DllNuts/sub_DllNuts_00000508.h"
#include "DllNuts/sub_DllNuts_00000510.h"
extern "C" void sub_DllNuts_00003DF0(Unk_DllNuts_View3DF0 *view3DF0) {
    Unk_DllNuts_View3DF0 *view3DF02 = view3DF0;  // needed for the match
    union { Vec3 v; s32 w[3]; } sp0;
    Unk_DllNuts_Pane10 *pane10;
    void *ptr;
    void *ptr2;
    u8 index;
    Unk_DllNuts_Slot24 *slot24;
    index = 0;
    do {
        pane10 = &data_DllNuts_0000D064[index];
        sub_DllNuts_000004E8(&view3DF0->m_lyt, view3DF02->m_c, pane10->m_0, &sp0.v);
        slot24 = &view3DF02->m_2c[index];
        f32 first1 = slot24->m_pos.x;
        f32 first2 = slot24->m_pos.y;
        sp0.v.z = slot24->m_pos.z;
        sp0.v.x = first1;
        sp0.v.y = first2;
        sub_DllNuts_000004F0(&view3DF02->m_lyt, view3DF02->m_c, pane10->m_0, &sp0.v);
        index += 1;
    } while ((u32) index < 0xAU);
    ptr = sub_DllNuts_000002A0(view3DF02->m_14->m_10);
    ptr2 = sub_DllNuts_00000508(ptr, 1);
    sp0.w[0] = 0;
    sub_DllNuts_00000510(view3DF02->m_c, ptr, 1, ptr2);
}
