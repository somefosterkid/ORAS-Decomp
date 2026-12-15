#include "Unk_LinkedPair.h"

//! code.bin:0x0032A940 _ZN14Unk_LinkedPair11SetTarget08EP14Unk_LinkTarget
void Unk_LinkedPair::SetTarget08(Unk_LinkTarget *t) {
    m_target = t;
    if (sub_0032EE58((u8 *)m_target))
        sub_0032A8FC((u8 *)m_target);
    m_target->m_08 = this;
}

//! code.bin:0x0032A96C _ZN14Unk_LinkedPair11SetTarget0CEP14Unk_LinkTarget
void Unk_LinkedPair::SetTarget0C(Unk_LinkTarget *t) {
    m_target = t;
    if (sub_0032EE98((u8 *)m_target))
        sub_0032EE50((u8 *)m_target);
    m_target->m_0c = this;
}
