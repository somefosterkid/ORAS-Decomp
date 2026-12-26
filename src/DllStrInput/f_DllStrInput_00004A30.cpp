//! DllStrInput:0x00004A30 sub_DllStrInput_00004A30
#include "types.h"
#include "DllStrInput/StrInputState.h"
#include "DllStrInput/StrInputHelpers.h"
#include "DllStrInput/sub_DllStrInput_00000188.h"

extern "C" void sub_DllStrInput_00004A30(StrInputState *strInputState) {
    StrInputTail *strInputTail;
    s32 value;
    s32 value2;
    strInputTail = &strInputState->m_04;
    value = sub_DllStrInput_00000180();
    if (value == 0) {
        sub_DllStrInput_00000188(0, 0, 0);
    }
    if (value == 0 || value == 1) {
        value2 = strInputTail->m_00->m_04;
        if (!(value2 == 3 || value2 == 4 || value2 == 8 || value2 == 2 || value2 == 9 || value2 == 0xC || value2 == 0xF || value2 == 0x10)) {
            strInputTail->m_58 = (u32) ((u32) strInputTail->m_58 >> 1);
        }
        strInputTail->m_46 = 0x3000;
    } else if (value == 8) {
        value2 = strInputTail->m_00->m_04;
        if (!(value2 == 3 || value2 == 4 || value2 == 8 || value2 == 2 || value2 == 9 || value2 == 0xC || value2 == 0xF || value2 == 0x10)) {
            strInputTail->m_58 = (u32) ((u32) strInputTail->m_58 >> 1);
        }
        if (strInputTail->m_48 == 1) {
            strInputTail->m_5C = 1;
        }
        strInputTail->m_46 = 0x20;
        if (strInputTail->m_4C == 1) {
            strInputTail->m_4C = 0;
        }
    } else {
        value2 = strInputTail->m_00->m_04;
        if (value2 == 2) {
            strInputTail->m_58 = 0xEU;
        } else if (value2 == 0xC) {
            strInputTail->m_58 = 0x10U;
        }
        strInputTail->m_46 = 0x20;
        if (strInputTail->m_48 == 1) {
            strInputTail->m_4C = 2;
        }
    }
    if (!((u32) strInputTail->m_58 < 0x11U)) {
        sub_DllStrInput_00000188(0, 0, 0);
        strInputTail->m_58 = 0x10U;
    }
}
