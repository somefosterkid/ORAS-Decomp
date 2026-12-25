#include "types.h"
#include "DllStrInput/StrInputStubs.h"

//! DllStrInput:0x000034EC sub_DllStrInput_000034EC
extern "C" void sub_DllStrInput_000034EC(StrInputScreen *self) {
    StrInputInner *in = &self->m_in;
    StrInputHolder *h = self->m_64;
    for (u32 i = 0; i < in->m_max; i++) {
        if (in->m_chars[i] != 0) {
            sub_DllStrInput_00003E18(h->m_a, 3, &in->m_chars[i], i, self->m_68);
        } else {
            int k32 = 3;
            sub_DllStrInput_000001B0(h->m_a->m_4, k32, data_DllStrInput_00007154[i], 0);
        }
    }
}
