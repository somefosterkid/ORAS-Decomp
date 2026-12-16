//@flags: fpreg
#include "DllField/Unk_FieldAttach.h"
#include "main/Unk_main_vtable_005E1940.h"
#include "proto/sub_0011F074.h"

//! DllField:0x0008047C Unk_FieldAttach::f_DllField_0008047C
void Unk_FieldAttach::f_DllField_0008047C(void *sys)
{
    switch (m_4) {
    case 1:
        if (m_8) {
            if (!sub_0038B600(sys, m_8, m_1c)) {
                sub_0011F074(0, 0, 0);
            }
            sub_0038B928(sys, m_8, 0);
        }
        break;
    case 2:
        if (m_c) {
            m_c->vf10(sys, m_1c, 0);
        }
        break;
    }
    if (m_10) {
        sub_0038B600(sys, m_10, 6);
        sub_0038B928(sys, m_10, 15);
    }
    if (m_14) {
        sub_0038B600(sys, m_14, 6);
    }
}
