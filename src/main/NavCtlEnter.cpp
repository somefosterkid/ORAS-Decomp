#include <stddef.h>
#include "Unk_NavPanel.h"

//! 0x00355E28 Unk_NavCtl::Enter
void Unk_NavCtl::Enter()
{
    Unk_NavPanel* p = m_0c;
    int i = p->m_2c;
    Unk_NavPanel* q = p;
    Unk_NavPanel* r = q;
    u8* base = CellBase(r, i);
    Unk_NavPanel* n;
    LinkAt(n, base, i);
    if (n) {
        n->m_33 = 1;
        m_0c = n;
        n->m_30 = 0;
        m_0c->m_32 = 0;
        m_25 = 1;
    }
}

