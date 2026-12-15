#include "Unk_NodeRing.h"

// 0x0053FEC0 (unmatched: register choice for the constant 1, 8 tries)
// _ZN12Unk_RingBodyC1Ev
Unk_RingBody::Unk_RingBody() {
    m_owner = 0;
    m_enabled = 1;
    m_ring.m_next = &m_ring;
    m_count = 0;
    m_ring.m_prev = &m_ring;
}
