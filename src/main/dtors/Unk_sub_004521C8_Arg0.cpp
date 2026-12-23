//! 0x004522C8 _ZN21Unk_sub_004521C8_Arg0D1Ev
#include "types.h"
#include "main/Unk_sub_004521C8_Arg0.h"
#include "proto/sub_00139DA4.h"
#include "proto/sub_0014EA9C.h"

Unk_sub_004521C8_Arg0::~Unk_sub_004521C8_Arg0()
{
    if (m_4) {
        sub_0014EA9C(0, 0, 0);
        if (m_4) {
            sub_00139DA4(m_4);
            m_4 = 0;
            m_0 = 0;
        }
    }
    if (m_c) {
        sub_0014EA9C(0, 0, 0);
        if (m_10) {
            delete m_10;
            m_10 = 0;
        }
        if (m_c) {
            delete m_c;
            m_c = 0;
        }
    }
}
