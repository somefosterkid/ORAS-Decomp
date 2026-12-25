#include "types.h"
#include "DllStrInput/StrInputStubs.h"

//! DllStrInput:0x00003574 sub_DllStrInput_00003574
extern "C" void sub_DllStrInput_00003574(StrInputScreen *self) {
    StrInputInner *in = &self->m_in;
    StrInputHolder *h = self->m_64;
    StrInputBufB *b = h->m_b;
    u32 r = sub_DllStrInput_000035D0(b, 0x10000005);
    void *input = b->m_18;
    if (sub_DllStrInput_00000240(input, (u8)r) != 0) {
        sub_DllStrInput_00003684(self, in->m_48, sub_DllStrInput_00000230(h->m_b->m_18));
    }
}
