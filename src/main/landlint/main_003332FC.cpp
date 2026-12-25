//! 0x003332FC sub_main_003332FC
#include "types.h"
#include "Unk_main_vtable_005DC668.h"
#include "main/sub_main_00336744.h"
#include "main/sub_main_00336314.h"

extern "C" void sub_main_003332FC(Unk_main_vtable_005DC668 *self) {
    Unk_main_vtable_005DC668_Node *channel;

    if (self->m_flag != 0) {
        channel = self->m_head;
        if (channel != 0) {
            do {
                if (channel->m_188 > 0) {
                    channel->m_188 = channel->m_188 - 1;
                }
                Unk_main_vtable_005DC668_Node *channel2 = channel;
                if ((channel2->m_188 == 0) && (channel2->m_90 != 4) && (self->m_param.m_66 == 0)) {
                    sub_main_00336744(channel2);
                }
                if (channel->m_133 == 0) {
                    sub_main_00336314(channel, 1);
                }
                channel = channel->m_next;
            } while (channel != 0);
        }
    }
}
