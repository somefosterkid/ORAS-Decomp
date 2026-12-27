//! 0x00330FE0 sub_main_00330FE0
#include "main/Unk_sub_00330FE0.h"
extern "C" void sub_main_0032EE8C(Unk_sub_00330FE0_Item *, Unk_sub_00330FE0_Owner *);
extern "C" Unk_sub_00330FE0_Owner *sub_main_00330FE0(Unk_sub_00330FE0_Owner *self)
{
    Unk_sub_00330FE0_Owner * h0_0 = self;
    for (Unk_LinkIter it = self->m_list.Begin(); it != self->m_list.End();) {
        Unk_LinkNode &node = *it++;
        sub_main_0032EE8C(static_cast<Unk_sub_00330FE0_Item *>(&node), h0_0);
    }
    Unk_sub_00330FE0_Owner * h0_1 = self;
    return h0_1;
}
