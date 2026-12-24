//! DllPoke3Select:0x00004530 _ZN33Unk_DllPoke3SelectVtable_00007A70D1Ev
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007A70.h"
#include "proto/sub_main_00371864.h"
#include "proto/sub_main_003A3334.h"
#include "proto/sub_main_0046BF20.h"

extern "C" void sub_main_00364DE8(Unk_DllPoke3SelectVtable_00007A70_Poly *a0);
extern "C" void sub_main_00364AFC(Unk_DllPoke3SelectVtable_00007A70_Poly *a0);
extern "C" void sub_main_00364640(Unk_DllPoke3SelectVtable_00007A70_Poly *a0);
extern "C" void sub_main_00364BA0(Unk_DllPoke3SelectVtable_00007A70_Poly *a0);

Unk_DllPoke3SelectVtable_00007A70::~Unk_DllPoke3SelectVtable_00007A70()
{
    sub_main_0046BF20(reinterpret_cast<u8 *>(m_10));
    if (m_10) {
        delete m_10;
        m_10 = 0;
    }
    sub_main_00364DE8(m_14);
    sub_main_00364AFC(m_14);
    sub_main_00364640(m_14);
    sub_main_00364BA0(m_14);
    if (m_14) {
        delete m_14;
        m_14 = 0;
    }
    if (m_c) {
        delete m_c;
        m_c = 0;
    }
    sub_main_003A3334();
    sub_main_00371864(m_4);
}
