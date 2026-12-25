//! 0x0038F8C0 sub_main_0038F8C0
#include "types.h"
#include "main/Unk_main_AnimApply_00391A0C.h"

extern "C" void sub_main_0038F8C0(Unk_main_AnimOwner_00391A0C *owner, Unk_main_AnimNode_00391A0C *node)
{
    void *resource = (*owner->m_24)->m_c;
    sub_main_00308454(node->m_20);
    sub_main_00307338(node->m_20, resource);
    owner->m_40->Apply(node->m_20);
}
