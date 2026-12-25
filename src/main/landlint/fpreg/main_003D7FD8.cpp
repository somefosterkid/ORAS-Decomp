//@flags: fpreg
//! 0x003D7FD8 sub_main_003D7FD8
#include "types.h"
#include "main/Unk_main_EventRequest.h"

static __forceinline Unk_main_vtable_005DEF6C *Open(Unk_main_EventContext *ctx, Unk_main_EventState *state)
{
    Unk_main_EventManager *mgr = ctx->m_18;
    Unk_main_vtable_005DEF6C *event = 0;
    if (state->m_18 != 0) {
        Unk_main_Heap *heap = sub_main_0012BC9C(mgr);
        event = new (heap) Unk_main_vtable_005DEF6C(heap);
        state->m_1c = event;
    } else {
        event = sub_main_0052B3B0(mgr);
    }
    if (event == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    return event;
}

extern "C" Unk_main_vtable_005DEF6C *sub_main_003D7FD8(Unk_main_vtable_005DEF6C *unused, Unk_main_EventContext *ctx, u32 a2)
{
    Unk_main_vtable_005DEF6C *event = Open(ctx, ctx->m_1c->m_1e4);
    SetRange(event, 0, 1, false);
    event->m_25 = a2;
    return event;
}
