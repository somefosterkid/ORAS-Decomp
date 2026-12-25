//! DllNuts:0x00004E78 sub_DllNuts_00004E78
#include "types.h"
#include "DllNuts/Unk_DllNuts_Views.h"
#include "DllNuts/sub_DllNuts_000004F0.h"
#include "DllNuts/sub_DllNuts_00000210.h"
#include "DllNuts/sub_DllNuts_00000240.h"
extern "C" void sub_DllNuts_00004E78(Unk_DllNuts_View4E78 *view4E78) {
    Vec3 vec3;
    u8 index;
    Unk_DllNuts_Pane8 *pane8;

    index = 0;
    do {
        vec3.x = 210.0f;
        vec3.y = 90.0f;
        vec3.z = 0.0f;
        pane8 = &data_DllNuts_0000E284[index];
        sub_DllNuts_000004F0(&view4E78->m_lyt, view4E78->m_10, pane8->m_0, &vec3);
        sub_DllNuts_00000210(&view4E78->m_lyt, view4E78->m_10, pane8->m_4);
        sub_DllNuts_00000240(&view4E78->m_lyt, view4E78->m_10, pane8->m_0);
        index += 1;
    } while ((u32) index < 0x34U);
}
