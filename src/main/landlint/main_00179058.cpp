//! 0x00179058 sub_main_00179058
#include "types.h"
#include "main/Unk_main_IdNode_00179058.h"
extern "C" void sub_main_00179058(Unk_main_IdNodeOwner_00179058 *owner, Unk_main_IdNode_00179058 *node) {
    u16 id = node->m_id20;
    node->vf22(owner->m_key8);
    node->SetId(id);
    void *link = sub_main_001789EC()->m_linkC;
    Unk_main_IdNode_00179058 *pair = node->vf21();
    pair->SetId(id);
    sub_main_001790B8(link, pair);
}
