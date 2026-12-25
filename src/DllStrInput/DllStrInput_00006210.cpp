#include "types.h"
#include "DllStrInput/Unk_DllStrInputVtable_00009628.h"
#include "DllStrInput/StrInputStubs.h"

//! DllStrInput:0x00006210 sub_DllStrInput_00006210
extern "C" s32 sub_DllStrInput_00006210(Unk_DllStrInputVtable_00009628 *self) {
    StrInputScreen *screen = self->m_24;
    StrInputInner *in = &screen->m_in;
    s32 next;
    {  // needed for the match
        const StrInputStep *steps = data_DllStrInput_00007018;
        next = (screen->*steps[in->m_state])();
    }
    in->m_state = next;
    if (next == 7) {
        return 1;
    }
    StrInputBufA *a = screen->m_64->m_a;
    sub_DllStrInput_000005A8(a->m_4);
    sub_DllStrInput_000005B0(a->m_18);
    return 0;
}
