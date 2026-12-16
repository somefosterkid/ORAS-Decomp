//! DllPoke3Select:0x000046A8 _ZN33Unk_DllPoke3SelectVtable_00007A80D0Ev
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007A80.h"
extern "C" s32 sub_DllPoke3Select_0000018C(...);

Unk_DllPoke3SelectVtable_00007A80::~Unk_DllPoke3SelectVtable_00007A80() {
    if (m_14 != 0) {
        sub_DllPoke3Select_0000018C(m_14);
        m_14 = 0;
    }
}
