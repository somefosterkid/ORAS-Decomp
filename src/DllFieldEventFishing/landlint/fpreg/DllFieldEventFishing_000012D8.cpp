//@flags: fpreg
//! DllFieldEventFishing:0x000012D8 _ZN40Unk_DllFieldEventFishing_vtable_000021988FinalizeEv
#include "types.h"
#include "DllFieldEventFishing/Unk_DllFieldEventFishing_vtable_00002198.h"
#include "Unk_StructorLayouts.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000328.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000330.h"
#include "DllFieldEventFishing/sub_DllFieldEventFishing_00000338.h"

void Unk_DllFieldEventFishing_vtable_00002198::Finalize() {
    if (m_c4 != 0) {
        m_c4->vf1();
        m_c4 = 0;
    }
    s32 var_r4 = 0;
    do {
        if (m_64[var_r4] != 0) {
            m_64[var_r4]->vf4();
            if (m_64[var_r4] != 0) {
                m_64[var_r4]->vf1();
                m_64[var_r4] = 0;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0x18);
    if (m_cc != 0) {
        sub_DllFieldEventFishing_00000328(m_cc);
        m_cc = 0;
    }
    if (m_50 != 0) {
        sub_DllFieldEventFishing_00000338(sub_DllFieldEventFishing_00000330(m_50));
        m_50 = 0;
    }
    if (m_5c != 0) {
        delete m_5c;
        m_5c = 0;
    }
    if (m_60 != 0) {
        delete m_60;
        m_60 = 0;
    }
}
