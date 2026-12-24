#include "types.h"
#include "main/Unk_main_EventRequest.h"
#include "Unk_main_vtable_005DEFAC.h"

extern "C" void sub_main_0019C4A0(void *obj, u32 v);
extern "C" u32 sub_main_004A6E48(Unk_main_EventContext *ctx);
extern "C" s32 sub_main_0012BAEC(void);
extern "C" s32 sub_main_00129108(s32 a0, s32 a1);
extern "C" void sub_main_0046ED3C(Unk_main_EventWorld *world);

// field::EventFieldClose, its update (slot 4)
//! 0x003DBC88 sub_003DBC88
extern "C" u32 sub_003DBC88(Unk_main_vtable_005DEFAC *self, Unk_main_EventContext *ctx) {
    s32 state = self->m_18;
    void *view = ctx->m_48;
    switch (state) {
    case 0:
        if (self->m_20) {
            if (!self->m_20(self->m_28, ctx)) break;
            self->m_18++;
            return 0x21;
        }
        self->m_18 = 1;
        // fallthrough
    case 1:
        if (self->m_24 && !self->m_24(self->m_28, ctx)) break;
        if (!view) sub_main_0011F074(0, 0, 0);
        self->m_18++;
        break;
    case 2:
        sub_main_0019C4A0(view, self->m_1c);
        self->m_18++;
        break;
    case 3:
        if (self->m_1c <= 2) {
            state = sub_main_004A6E48(ctx) ^ 1;
            if (!state) break;
        } else if (view) {
            break;
        }
        if (self->m_1c <= 2) {
            sub_main_00129108(sub_main_0012BAEC(), ctx->m_4c->m_74);
            Unk_main_EventTask *task = ctx->m_4c;
            task->m_74 = 0;
        }
        sub_main_0046ED3C(ctx->m_1c);
        return 1;
    }
    return 0;
}
