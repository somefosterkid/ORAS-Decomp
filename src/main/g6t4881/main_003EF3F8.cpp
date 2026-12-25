//! 0x003EF3F8 sub_main_003EF3F8
#include "types.h"
#include "main/Unk_main_g6t4881.h"
#include "main/Unk_main_EventRequest.h"
#include "main/sub_main_004EAE58.h"

extern "C" void sub_main_003EF3F8(Unk_main_Step_003EF3F8 *self, Unk_main_EventContext *ctx) {
    if (self->m_4->m_14 != 0) {
        return;
    }
    if (self->m_c == 1) {
        Unk_main_EventWorld *world = ctx->m_1c;
        Unk_GameData3F0E34 *gameData = world->m_00;
        Unk_main_EventState *state = world->m_1e4;
        state->m_10 = 1;
        state->m_04 = sub_main_004EAE58(&gameData->m_16AB8, 1);
    }
}
