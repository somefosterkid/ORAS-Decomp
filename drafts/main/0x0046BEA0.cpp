//@flags: fpreg
//! 0x0046BEA0 sub_main_0046BEA0
#include "types.h"
#include "Unk_IntrusiveListUsers.h"
extern "C" void sub_main_00489274(void *, s32, s32);
extern "C" void sub_main_0046BEA0(Unk_main_0046BEA0_Owner *arg0, s32 arg1, s32 arg2) {
    Unk_IntrusiveNode *next = 0;
    for (Unk_IntrusiveNode *n = arg0->m_list.m_head.m_next; n != arg0->m_list.end().m_p; n = next) {
        Unk_main_0046BEA0_Elem &e = static_cast<Unk_main_0046BEA0_Elem &>(*n);
        next = n->m_next;
        e.m_338 = 1;
            if (e.m_1d4 != 0 && e.m_364 != -1 && e.m_342 == 1 && e.m_343 != 0) {
                sub_main_00489274(e.m_1d4, arg1, arg2);
                e.m_343 = 0;
            }
    }
}
