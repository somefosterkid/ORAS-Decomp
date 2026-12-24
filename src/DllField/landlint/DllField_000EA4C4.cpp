//! DllField:0x000EA4C4 _ZThn8_N22Unk_DllField_StepEA4C44StepEv
#include "DllField/Unk_DllField_Misc3.h"
#include "proto/sub_0011F074.h"
#include "DllField/Unk_DllField_StepEA4C4.h"

int Unk_DllField_StepEA4C4::Step() {
    m_60 = 0;
    switch (sub_0034CC1C(m_3c)) {
    case 0:
        m_40 = 3;
        break;
    case 1:
        return 1;
    case 2:
        return 1;
    case 3:
        if (sub_004C5410(m_3c) == 2)
            m_04->vf0(0x12);
        else
            m_40 = sub_004C5410(m_3c);
        return 1;
    }
    if (sub_004C79F8(sub_004C810C(sub_0010E080(m_10->m_08->m_14), 0)))
        m_60 = 1;
    return 0;
}
