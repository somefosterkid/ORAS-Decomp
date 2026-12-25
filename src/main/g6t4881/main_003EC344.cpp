//! 0x003EC344 sub_main_003EC344
#include "types.h"
#include "Unk_main_vtable_005DF3D4.h"
#include "Unk_main_vtable_005DEEC4.h"
#include "main/Unk_main_EventRequest.h"
#include "main/sub_main_003EC1E0.h"
#include "main/sub_main_0044F0EC.h"
#include "main/sub_main_0052B114.h"
#include "proto/sub_0044F2B4.h"

extern "C" s32 sub_main_003EC344(Unk_main_vtable_005DF3D4 *self, Unk_main_EventContext *ctx) {
    switch (self->m_18) {
    case 0:
        if (sub_main_003EC1E0(ctx, &self->m_1C, self->m_20) == 0) {
            break;
        }
        self->m_18++;
    case 1:
        {
            Unk_main_EventView *view = ctx->m_54;
            view->m_69 = 1;
        }
        {
            Unk_main_EventCursor *cursor = &ctx->m_1c->m_120;  // needed for the match
            cursor->m_8 = 0;
        }
        sub_main_0044F0EC(ctx->m_1c->m_24);
        self->m_18++;
    case 2:
        sub_main_0052B114(ctx->m_18)->vf6(0, 0, 0);
        self->m_18++;
        break;
    case 3:
        sub_0044F2B4(ctx->m_1c->m_24);
        self->m_18++;
        break;
    case 4:
        return 1;
    }
    return 0;
}
