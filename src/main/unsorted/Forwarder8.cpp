#include "Unk_Forwarder8.h"

//! 0x002F9050 _ZN14Unk_Forwarder87ForwardEj
void Unk_Forwarder8::Forward(u32 v) {
    u32* c = &m_8->m_8;
    u32 tmp = v;
    sub_00541374(c, &tmp);
}

//! 0x002F8834 _ZN14Unk_Forwarder812ForwardAgainEj
void Unk_Forwarder8::ForwardAgain(u32 v) {
    u32* c = &m_8->m_8;
    u32 tmp = v;
    sub_00541374(c, &tmp);
}
