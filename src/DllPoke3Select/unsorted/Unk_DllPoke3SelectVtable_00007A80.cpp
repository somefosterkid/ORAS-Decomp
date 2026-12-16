#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007A80.h"

void f_DllPoke3Select_0000018C(void* allocation);


//! DllPoke3Select:0x000046A8 _ZN33Unk_DllPoke3SelectVtable_00007A80D0Ev
//! DllPoke3Select:0x000046E0 Unk_DllPoke3SelectVtable_00007A80D2Ev
Unk_DllPoke3SelectVtable_00007A80::~Unk_DllPoke3SelectVtable_00007A80() {
    if (m_14) {
        f_DllPoke3Select_0000018C(m_14);
        m_14 = 0;
    }
}
