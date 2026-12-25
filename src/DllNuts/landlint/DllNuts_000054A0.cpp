//! DllNuts:0x000054A0 sub_DllNuts_000054A0
#include "types.h"
#include "DllNuts/Unk_DllNuts_Anim54A0.h"
#include "proto/sub_DllNuts_00000230.h"
#include "DllNuts/sub_DllNuts_00000248.h"
#include "DllNuts/sub_DllNuts_00000238.h"
#include "DllNuts/sub_DllNuts_00000210.h"
#include "DllNuts/sub_DllNuts_00000240.h"
#include "DllNuts/sub_DllNuts_000001E8.h"
#include "DllNuts/sub_DllNuts_000002D8.h"
#include "DllNuts/sub_DllNuts_000002D0.h"
extern Unk_DllNuts_AnimStep data_DllNuts_0000E284[];
extern "C" void sub_DllNuts_000054A0(Unk_DllNuts_Anim54A0 *anim54A0) {
    if (sub_DllNuts_00000248(anim54A0->m_10, 1) != 0) {
        if (sub_DllNuts_00000238(&anim54A0->m_4, anim54A0->m_10, 1) != 0) {
            sub_DllNuts_00000210(&anim54A0->m_4, anim54A0->m_10, 1);
            sub_DllNuts_00000240(&anim54A0->m_4, anim54A0->m_10, 0x98);
            anim54A0->m_1c = 1;
            return;
        }
    } else {
        sub_DllNuts_00000230(&anim54A0->m_4, anim54A0->m_10, 0x98);
        sub_DllNuts_000001E8(&anim54A0->m_4, anim54A0->m_10, 1U, 0, 1);
        sub_DllNuts_000002D8(0x10001F, 0, -1, 0);
        return;
    }
    f32 v = sub_DllNuts_000002D0(&anim54A0->m_4, anim54A0->m_10, 1);
    f32 lim = 20.0f;
    if (lim <= v) { lim = 20.01f; if (lim >= v) {
        u8 i = 0;
        do {
            Unk_DllNuts_AnimStep *e = &data_DllNuts_0000E284[i];
            sub_DllNuts_00000230(&anim54A0->m_4, anim54A0->m_10, e->m_0);
            sub_DllNuts_000001E8(&anim54A0->m_4, anim54A0->m_10, e->m_4, 0, 1);
            i += 1;
        } while ((u32) i < 0x34U);
    } }
}
