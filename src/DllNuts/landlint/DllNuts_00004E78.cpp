//! DllNuts:0x00004E78 sub_DllNuts_00004E78
#include "types.h"
#include "DllNuts/Unk_DllNuts_Views.h"
#include "DllNuts/sub_DllNuts_000004F0.h"
#include "DllNuts/sub_DllNuts_00000210.h"
#include "DllNuts/sub_DllNuts_00000240.h"
extern "C" void sub_DllNuts_00004E78(Unk_DllNuts_View4E78 *arg0) {
    Vec3 sp0;
    u8 var_r5;
    Unk_DllNuts_Pane8 *temp_r6;

    var_r5 = 0;
    do {
        sp0.x = 210.0f;
        sp0.y = 90.0f;
        sp0.z = 0.0f;
        temp_r6 = &data_DllNuts_0000E284[var_r5];
        sub_DllNuts_000004F0(&arg0->m_lyt, arg0->m_10, temp_r6->m_0, &sp0);
        sub_DllNuts_00000210(&arg0->m_lyt, arg0->m_10, temp_r6->m_4);
        sub_DllNuts_00000240(&arg0->m_lyt, arg0->m_10, temp_r6->m_0);
        var_r5 += 1;
    } while ((u32) var_r5 < 0x34U);
}
