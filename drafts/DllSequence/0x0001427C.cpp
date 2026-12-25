//! DllSequence:0x0001427C sub_DllSequence_0001427C
#include "types.h"
#include "Unk_IntrusiveListUsers.h"
extern "C" void sub_DllSequence_0001427C(Unk_DllSequence_0001427C_Owner *arg0) {
    for (Unk_IntrusiveNode *n = arg0->m_list.begin().m_p; arg0->m_list.end().m_p != n; ) {
 Unk_DllSequence_0001427C_Elem &e = static_cast<Unk_DllSequence_0001427C_Elem &>(*n); if (e.m_2a == 0) { e.v6(); e.m_2a = 1; } n = n->m_next;
 }
}
