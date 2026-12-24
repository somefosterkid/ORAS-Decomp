//! 0x0046C7C4 sub_main_0046C7C4
#include "types.h"
#include "main/Unk_sub_main_0046C7C4.h"
extern "C" void sub_main_0046C7C4(Unk_0046C7C4_Obj *obj) {
    typedef nw::ut::LinkIter<Unk_0046C7C4_Link> It;
    obj->m_65 = 0;
    for (It it(obj->m_40.m_next); it != It(&obj->m_40);) {
        u8 f = static_cast<Unk_0046C7C4_Node *>(it.Get())->m_430;
        it = It(it.Get()->m_next);
        if (f != 0) {
            obj->m_65 = 1;
        }
    }
}
