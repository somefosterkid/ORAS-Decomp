//! DllStrInput:0x00005F68 sub_DllStrInput_00005F68
#include "types.h"
#include "DllStrInput/StrInputStubs.h"
#include "DllStrInput/sub_DllStrInput_00000188.h"
extern "C" u32 sub_DllStrInput_00005F68(StrInputBufB *owner, u32 key) {
    for (u32 i = 0; i < owner->m_220->m_4; i++) {
        if (owner->m_220->m_0[i].m_4 == key) return owner->m_220->m_0[i].m_0;
    }
    sub_DllStrInput_00000188(0, 0, 0);
    return 0;
}
