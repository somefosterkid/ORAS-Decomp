#include "Unk_RelNode.h"

//! code.bin:0x0056D414 Unk_RelUser::Apply
void Unk_RelUser::Apply(const Unk_RelIdx *idx, u32 arg)
{
    u8 *dest = 0;
    s32 i = idx->m_index;
    Unk_RelNode *node = m_res->m_table.Get()->m_node[i].Get();
    void *src;
    Unk_Rel<Unk_RelDest> *d = &node->m_dest;
    if (node->m_kind == 1) {
        s32 id = node->m_top.Get()->m_mid.Get()->m_leaf.Get()->m_id;
        src = &m_owner->m_provider->GetList()->m_entries[id];
        if (d->m_off)
            dest = (u8 *)d + d->m_off;
    } else {
        if (d->m_off)
            dest = (u8 *)d + d->m_off;
        src = m_owner->m_default;
    }
    sub_002EACAC(dest + 4, src, arg);
}
