#include "DllPssConfig/Unk_DllPssConfig_vtable_00002400.h"
#include "proto/sub_main_0033B918.h"
#include "proto/sub_main_00129108.h"
#include "main/sub_main_0012BAEC.h"
#include "proto/sub_main_00370A04.h"
#include "proto/sub_main_0048AE20.h"
#include "proto/sub_main_00371950.h"

extern "C" void sub_DllPssConfig_00000EAC(Unk_DllPssConfig_vtable_0000230C* self);

//! DllPssConfig:0x0000066C _ZN32Unk_DllPssConfig_vtable_0000230C6UpdateEv
bool Unk_DllPssConfig_vtable_0000230C::Update() {
    switch (m_28) {
    case 0:
        f_DllPssConfig_00000F40();
        break;
    case 1:
        if (m_29 != 0) {
            sub_main_0033B918(m_8, 0);
            m_28 = 3;
            if (m_24->m_c == 3) {
                sub_main_00371950(1, 4, 1, 0);
            }
        }
        break;
    case 2:
        if (m_30->vf3(m_70)) {
            Unk_PssConfig_Stream* s = m_30;
            if (s != 0) {
                s->vf5(m_70);
                s = m_30;
                u32 v = s->m_10;
                if (s != 0) {
                    delete s;
                    m_30 = 0;
                }
                if (v != 0) {
                    sub_main_00129108(sub_main_0012BAEC(), v);
                }
            }
            if (unk_2A[0] == 0) {
                sub_main_0033B918(m_8, 1);
                m_28 = 1;
            } else {
                sub_main_0048AE20(m_2c, 3);
                unk_2A[0] = 0;
            }
        }
        break;
    case 3: {
        u8 next = 4;
        if (sub_main_00370A04() != 0) {
            u8 tmp = next;
            m_28 = tmp;
        }
        break;
    }
    case 4:
        sub_DllPssConfig_00000EAC(this);
        m_28 = 5;
    case 5:
        return false;
    }
    return true;
}
