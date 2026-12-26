//@flags: fpreg
//! DllStrInput:0x00004B7C sub_DllStrInput_00004B7C
#include "types.h"
#include "DllStrInput/Unk_StrInputCtx.h"
#include "DllStrInput/StrInputHelpers.h"
#include "DllStrInput/sub_DllStrInput_00000488.h"
extern "C" void sub_DllStrInput_00004B7C(StrInputScreen *strInputScreen) {
    u16 value;
    u16 at;
    s32 at2;
    StrInputInner *strInputInner = &strInputScreen->m_in;
    StrInputHolder *strInputHolder = strInputScreen->m_64;
    at2 = 0;
    while (strInputInner->m_max > (u32) at2) {
        if (strInputInner->m_chars[at2] == 0) {
            break;
        }
        sub_DllStrInput_00002E9C(strInputHolder->m_a, 3, at2, 0);
        sub_DllStrInput_00003E18(strInputHolder->m_a, 3, &strInputInner->m_chars[at2], at2, strInputScreen->m_68);
        at2 += 1;
    }
    if (sub_DllStrInput_00000248(strInputHolder->m_28) != 0) {
        value = sub_DllStrInput_00000488(strInputHolder->m_28);
        at = strInputInner->m_count;
        if (at == at2) {
            at2 += 1;
        }
        sub_DllStrInput_00002E9C(strInputHolder->m_a, 3, at, 1);
        sub_DllStrInput_00003E18(strInputHolder->m_a, 3, &value, at, strInputScreen->m_68);
    }
    if (strInputInner->m_max > (u32) at2) {
        do {
            u32 k0 = 3;
            sub_DllStrInput_000001B0(strInputHolder->m_a->m_4, k0, data_DllStrInput_00007154[at2], 0);
            at2 += 1;
        } while (strInputInner->m_max > (u32) at2);
    }
}
