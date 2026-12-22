//@flags: fpreg
//! DllPssRuleSelect:0x00002330 _ZN35Unk_DllPssRuleSelectVtable_000032E8D0Ev
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
extern "C" void sub_DllPssRuleSelect_000002E8(Unk_DllPssRuleSelectVtable_000032E8 *self);
extern "C" void sub_DllPssRuleSelect_000002F0(Unk_DllPssRuleSelectVtable_000032E8 *self);
Unk_DllPssRuleSelectVtable_000032E8::~Unk_DllPssRuleSelectVtable_000032E8()
{
    if (m_80 != 0) {
        m_80->vf1();
        m_80 = 0;
    }
    sub_DllPssRuleSelect_000002E8(this);
    sub_DllPssRuleSelect_000002F0(this);
}
