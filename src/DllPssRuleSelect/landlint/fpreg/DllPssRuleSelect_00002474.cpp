//@flags: fpreg
//! DllPssRuleSelect:0x00002474 _ZN35Unk_DllPssRuleSelectVtable_00003354C1EP28Unk_DllPssRuleSelect_InitArg
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_00003354.h"
extern "C" void sub_DllPssRuleSelect_0000191C(Unk_DllPssRuleSelectVtable_000032A0 *view);

inline Unk_DllPssRuleSelectVtable_000032A0::Unk_DllPssRuleSelectVtable_000032A0(Unk_DllPssRuleSelect_InitArg *arg)
{
    m_4 = 0;
    m_25 = 0;
    u8 *text = arg->m_1e;
    m_28 = text;
    m_20 = arg;
    if (arg->m_c) {
        text[0] = 0;
        m_28[1] = 0;
        m_28[2] = 0;
    }
    sub_DllPssRuleSelect_0000191C(this);
}

Unk_DllPssRuleSelectVtable_00003354::Unk_DllPssRuleSelectVtable_00003354(Unk_DllPssRuleSelect_InitArg *arg)
{
    m_20 = sub_001120AC(sub_0012BCA4(0xED), 0xC2, 0x800, 0, 0);
    m_24 = new (m_20) Unk_DllPssRuleSelectVtable_000032A0(arg);
}
