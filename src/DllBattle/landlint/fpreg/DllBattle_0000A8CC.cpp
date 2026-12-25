//@flags: fpreg
//! DllBattle:0x0000A8CC _ZN17Unk_DllBattle_Cmd8RunQueueEP22Unk_DllBattle_CmdQueue
#include "DllBattle/Unk_DllBattle_Cmd.h"

bool Unk_DllBattle_Cmd::RunQueue(Unk_DllBattle_CmdQueue *queue) {
    Unk_DllBattle_CmdQueue * queue2 = queue;  // needed for the match
    bool all = true;
    for (u32 i = 0; i < queue2->m_num; i++) {
        if (!(!queue2->m_entry[i].m_done)) {
            continue;
        }
        Unk_DllBattle_CmdIdList *old = 0;
        if (queue2->m_entry[i].m_list.m_num) {
            old = m_list1C4;
            m_list1C4 = &queue2->m_entry[i].m_list;
        }
        Unk_DllBattle_CmdIdList * old_in = old;  // needed for the match
        queue2->m_entry[i].m_done = (this->*queue2->m_entry[i].m_fn)(&queue2->m_entry[i].m_seq, queue2->m_entry[i].m_args);
        if (queue2->m_entry[i].m_list.m_num) {
            m_list1C4 = old_in;
        }
        if (!queue2->m_entry[i].m_done) {
            all = false;
        }
    }
    return all;
}
