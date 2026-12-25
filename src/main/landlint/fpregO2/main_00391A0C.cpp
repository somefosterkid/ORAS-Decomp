//@flags: fpregO2
//! 0x00391A0C sub_main_00391A0C
#include "main/sub_main_00391A0C.h"

extern "C" void sub_main_00391A0C(Unk_main_AnimOwner_00391A0C *self)
{
    for (s32 i = 0; i < self->m_38->m_count; i++) {
        Unk_main_AnimNode_00391A0C *node = self->m_38->m_nodes[i];
        void *resource = (*self->m_24)->m_c;
        sub_main_00308454(node->m_20);
        sub_main_00307338(node->m_20, resource);
        self->m_40->Apply(node->m_20);
    }
}
