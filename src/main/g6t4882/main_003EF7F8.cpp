//! 0x003EF7F8 sub_main_003EF7F8
#include "types.h"
#include "main/Unk_main_EventRequest.h"
#include "main/sub_main_004EAE58.h"

static inline void TwinHeld(Unk_main_EventContext *ctx, int held) {
    Unk_main_EventWorld *world = ctx->m_1c;
    Unk_GameData3F0E34 *data = world->m_00;
    Unk_main_EventState *state = world->m_1e4;
    state->m_10 = 1;
    state->m_04 = sub_main_004EAE58(&data->m_16AB8, held);
}

extern "C" void sub_main_003EF7F8(void *self, void *ctx) {
    Unk_main_EventWait *wait = static_cast<Unk_main_EventWait *>(self);
    if (*wait->m_4 == 0 && wait->m_C == 1) {
        TwinHeld(static_cast<Unk_main_EventContext *>(ctx), 5);
    }
}
