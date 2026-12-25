//! 0x003EB2B0 sub_main_003EB2B0
#include "types.h"
#include "Unk_main_vtable_005DF34C.h"
#include "Unk_main_vtable_005DEFAC.h"
#include "main/Unk_main_EventRequest.h"
#include "main/sub_main_0052B1FC.h"
#include "main/sub_main_00369584.h"

extern "C" u32 sub_main_003EB2B0(Unk_main_vtable_005DF34C *self, Unk_main_EventContext *ctx) {
    switch (self->m_18) {
    case 0:
        sub_main_0052B1FC(ctx->m_18)->vf6(0, 0, 0);
        self->m_18++;
        break;
    case 1:
        sub_main_00369584(ctx->m_14, 0);
        self->m_18++;
        break;
    }
    return 0;
}
