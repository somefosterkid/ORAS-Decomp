//@flags: fpregO2
//! DllNuts:0x00003EA0 sub_DllNuts_00003EA0
#include "types.h"
#include "DllNuts/Unk_DllNuts_Views.h"
#include "MathTypes.h"
#include "DllNuts/sub_DllNuts_000002A0.h"
#include "DllNuts/sub_DllNuts_00000448.h"
#include "DllNuts/sub_DllNuts_00000458.h"
#include "DllNuts/sub_DllNuts_00000518.h"
#include "DllNuts/sub_DllNuts_00000520.h"
#include "DllNuts/sub_DllNuts_00000528.h"
#include "DllNuts/sub_DllNuts_00000530.h"
#include "DllNuts/sub_DllNuts_00000538.h"
extern "C" void sub_DllNuts_00003EA0(Unk_DllNuts_View3EA0 *arg0) {
    Vec4 sp10;
    if (arg0->m_9c != 0) {
        void *temp_r6 = sub_DllNuts_000002A0(arg0->m_4->m_10);
        sp10.x = 0.0f;
        sp10.y = 0.0f;
        sp10.z = 0.0f;
        sp10.w = 0.0f;
        sub_DllNuts_00000518(temp_r6, 1, 0, 1.0f, &sp10.x, 1, 0, 0);
        u8 var_r5 = 0;
        do {
            {
                void *ld0 = arg0->m_c[var_r5].m_0;
                void *ld1 = arg0->m_98;
                f32 ld2 = arg0->m_c[var_r5].m_28;
                sub_DllNuts_00000520(ld0, arg0->m_c[var_r5].m_14, ld1, 0, 0.0f, 0.28125f, 0.375f, ld2, 0, 0);
            }
            var_r5 += 1;
        } while ((u32) var_r5 < 3U);
        u32 var_r5_2 = 0;
        do {
            sub_DllNuts_00000448(arg0->m_c[var_r5_2].m_0);
            var_r5_2 += 1;
        } while (var_r5_2 < 3U);
        sub_DllNuts_00000528(arg0->m_94, temp_r6, 1, arg0->m_98, -1, 0);
        u32 var_r5_3 = 0;
        do {
            sub_DllNuts_00000458(arg0->m_c[var_r5_3].m_0);
            var_r5_3 += 1;
        } while (var_r5_3 < 3U);
        sub_DllNuts_00000530(arg0->m_94, temp_r6, 1, arg0->m_98, 0);
        sub_DllNuts_00000538(arg0->m_94, temp_r6, 1, arg0->m_98, 0);
    }
}
