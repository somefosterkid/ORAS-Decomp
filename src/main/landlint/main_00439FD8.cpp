#include "types.h"
#include "Unk_NexSession.h"
#include "DllBattleMatch/Unk_DllBattleMatch_Machine.h"
#include "DllBattleMatch/Unk_DllBattleMatch_MachineIface.h"
#include "proto/sub_main_0015E858.h"

u32 sub_001467B0(nn::nex::qResult *r);
void sub_0056BEE8(Unk_NexEntryList *l);

//! 0x00439FD8 sub_00439FD8
void sub_00439FD8(Unk_NexSession *self, Unk_NexReplyMsg *msg)
{
    nn::nex::qResult r = msg->m_result;
    if (msg->m_state != 4) {
        if (r.IsSuccess()) {
            if (self->m_listener != 0) {
                Unk_NexEntryList *l = self->m_entries;
                if (l != 0) {
                    if (l->m_end - l->m_begin != 0) {
                        Unk_NexEntry *e = l->m_begin;
                        if (l->m_end != e) {
                            do {
                                s32 v = e->m_4;
                                self->m_listener->vf0(e, v, 1, 0);
                                e++;
                            } while (self->m_entries->m_end != e);
                        }
                    }
                }
            }
        } else {
            sub_001694E0(sub_00139C3C(), sub_001467B0(&r));
        }
    }
    sub_0056BEE8(self->m_entries);
    self->m_flag9 = 0;
    self->m_380 = 0;
}
