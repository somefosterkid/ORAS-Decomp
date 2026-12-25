//@flags: fpreg
//! 0x003EDB40 sub_main_003EDB40
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_EventRequest.h"
#include "main/Unk_sub_main_003D40EC_Arg0_4.h"
#include "main/sub_main_003D7F28.h"

extern "C" void sub_main_003EDB40(void *self, Unk_main_EventContext *ctx) {
    Unk_main_EventState *state = ctx->m_1c->m_1e4;
    s32 step = state->m_08;
    if (step == 0x24) {
        Unk_main_vtable_005DEF6C *event = 0;
        if (state->m_18 != 0) {
            Unk_main_Heap *heap = sub_main_0012BC9C(ctx->m_18);
            event = new (heap) Unk_main_vtable_005DEF6C(heap);
            state->m_1c = event;
        } else {
            event = sub_main_0052B3B0(ctx->m_18);
        }
        if (event == 0) {
            sub_main_0011F074(0, 0, 0);
        }
        SetRange(event, 0xB, 0xC, false);
    } else if (step >= 0) {
        sub_main_003D7F28(ctx->m_48->m_174, ctx);
    }
    ctx->m_1c->m_1e4->m_16 = 0;
}
