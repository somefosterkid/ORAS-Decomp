//@flags: fpreg
//! DllPoke3Select:0x00004470 _ZN33Unk_DllPoke3SelectVtable_00007A70D0Ev
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007A70.h"

void sub_0046BF20(Unk_main_sub_0046CE44 *h);
void sub_00364DE8(Unk_DllPoke3SelectVtable_00007A70_Poly *o);
void sub_00364AFC(Unk_DllPoke3SelectVtable_00007A70_Poly *o);
void sub_00364640(Unk_DllPoke3SelectVtable_00007A70_Poly *o);
void sub_00364BA0(Unk_DllPoke3SelectVtable_00007A70_Poly *o);
void sub_003A3334();
void sub_00371864(s32 a);

inline void Unk_DllPoke3SelectVtable_00007A70::Terminate()
{
    sub_0046BF20(m_10);
    if (m_10 != 0) {
        delete m_10;
        m_10 = 0;
    }
    sub_00364DE8(m_14);
    sub_00364AFC(m_14);
    sub_00364640(m_14);
    sub_00364BA0(m_14);
    if (m_14 != 0) {
        delete m_14;
        m_14 = 0;
    }
    if (m_c != 0) {
        delete m_c;
        m_c = 0;
    }
    sub_003A3334();
    sub_00371864(m_4);
}

Unk_DllPoke3SelectVtable_00007A70::~Unk_DllPoke3SelectVtable_00007A70()
{
    Terminate();
}
