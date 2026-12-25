//! 0x00439F4C sub_main_00439F4C
#include "types.h"
#include "Unk_NexSession.h"
#include "proto/sub_001467B0.h"
#include "proto/sub_00139C3C.h"
#include "proto/sub_001694E0.h"

extern "C" void sub_main_00439F4C(Unk_NexSession *self, Unk_NexReplyMsg *msg) {
    if (msg->m_state != 4) {
        nn::nex::qResult r = msg->m_result;
        if (!r.IsSuccess()) {
            u32 code = sub_001467B0(&r);
            sub_001694E0(sub_00139C3C(), code);
        }
    }
    for (u32 i = 0; i < 0x10; i++) {
        if (self->m_340[i] == msg) {
            self->m_340[i] = 0;
            break;
        }
    }
}
