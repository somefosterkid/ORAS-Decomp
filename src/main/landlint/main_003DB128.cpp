//! 0x003DB128 sub_main_003DB128
#include "types.h"
#include "Unk_main_vtable_005DEF8C.h"
#include "main/g6t5019_objs.h"
#include "main/sub_main_0019C490.h"
#include "main/Unk_main_EventRequest.h"
#include "main/sub_main_004DC018.h"
#include "main/sub_main_00402CF0.h"
#include "main/sub_main_004025C4.h"
#include "main/sub_main_001E0518.h"

extern "C" void sub_main_003DB128(Unk_main_vtable_005DEF8C *self, Unk_g6t5019_Ctx *ctx) {
    s32 value;
    Unk_g6t5019_Owner48 *owner = ctx->m_48;

    value = -1;
    if (self->m_28c == 0) {
        self->m_28c = ctx->m_1c->m_28;
    }
    if (owner != 0) {
        if (owner->m_174 != 0) {
            sub_main_0019C490(owner->m_174, 1);
        }
        sub_main_0019C448(owner);
        value = self->m_284;
        if (value == 0xFF) {
            value = sub_main_004DC018(((Unk_main_Obj148_Holder *)sub_0019C360(ctx->m_48))->m_c);
        }
    }
    sub_main_00402CF0(ctx->m_1c->m_184, value);
    sub_main_004025C4(ctx->m_1c->m_18c, owner);
    if (self->m_27c & 2) {
        sub_main_001E0518(self->m_20);
    }
    if ((ctx->m_2c->m_1c != 7) && (ctx->m_2c->m_1c != 8)) {
        return;
    }
    self->m_20->m_a8 |= 0x40000;
}
