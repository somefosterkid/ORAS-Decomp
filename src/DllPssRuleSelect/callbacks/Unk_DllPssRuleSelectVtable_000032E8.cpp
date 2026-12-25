#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032A0.h"
#include "proto/sub_DllPssRuleSelect_000001F0.h"
#include "proto/sub_DllPssRuleSelect_00000220.h"
#include "proto/sub_DllPssRuleSelect_00000228.h"

//! DllPssRuleSelect:0x00000B20 _ZN35Unk_DllPssRuleSelectVtable_000032E810InputStateEPvb
//! DllPssRuleSelect:0x000026BC _ZThn116_N35Unk_DllPssRuleSelectVtable_000032E810InputStateEPvb
bool Unk_DllPssRuleSelectVtable_000032E8::InputState(void *src, bool busy)
{
    m_28d = busy;
    return true;
}

//! DllPssRuleSelect:0x000008E8 _ZN35Unk_DllPssRuleSelectVtable_000032E84PollEPv
//! DllPssRuleSelect:0x00002610 _ZThn116_N35Unk_DllPssRuleSelectVtable_000032E84PollEPv
bool Unk_DllPssRuleSelectVtable_000032E8::Poll(void *src)
{
    if (!sub_DllPssRuleSelect_000001F0(m_5c, 1, m_288)) {
        return true;
    }
    if (sub_DllPssRuleSelect_00000220(src, 0x20, 0)) {
        if (!m_28d) {
            sub_DllPssRuleSelect_00000228(m_10, 0);
        }
        return false;
    }
    if (sub_DllPssRuleSelect_00000220(src, 0x40, 0)) {
        if (m_27c && !m_28d) {
            m_27c->vf1();
        }
        return false;
    }
    return true;
}
