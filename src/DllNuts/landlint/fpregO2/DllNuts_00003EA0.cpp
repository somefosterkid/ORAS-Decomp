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
extern "C" void sub_DllNuts_00003EA0(Unk_DllNuts_View3EA0 *view3EA0) {
    Vec4 vec4;
    if (view3EA0->m_9c != 0) {
        void *ptr = sub_DllNuts_000002A0(view3EA0->m_4->m_10);
        vec4.x = 0.0f;
        vec4.y = 0.0f;
        vec4.z = 0.0f;
        vec4.w = 0.0f;
        sub_DllNuts_00000518(ptr, 1, 0, 1.0f, &vec4.x, 1, 0, 0);
        u8 index = 0;
        do {
            void *ptr2 = view3EA0->m_c[index].m_0;
            void *ptr3 = view3EA0->m_98;
            f32 value = view3EA0->m_c[index].m_28;
            sub_DllNuts_00000520(ptr2, view3EA0->m_c[index].m_14, ptr3, 0, 0.0f, 0.28125f, 0.375f, value, 0, 0);
            index += 1;
        } while ((u32) index < 3U);
        u32 index2 = 0;
        do {
            sub_DllNuts_00000448(view3EA0->m_c[index2].m_0);
            index2 += 1;
        } while (index2 < 3U);
        sub_DllNuts_00000528(view3EA0->m_94, ptr, 1, view3EA0->m_98, -1, 0);
        u32 index3 = 0;
        do {
            sub_DllNuts_00000458(view3EA0->m_c[index3].m_0);
            index3 += 1;
        } while (index3 < 3U);
        sub_DllNuts_00000530(view3EA0->m_94, ptr, 1, view3EA0->m_98, 0);
        sub_DllNuts_00000538(view3EA0->m_94, ptr, 1, view3EA0->m_98, 0);
    }
}
