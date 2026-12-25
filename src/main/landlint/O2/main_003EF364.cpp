//@flags: O2
//! 0x003EF364 sub_main_003EF364
#include "types.h"
#include "main/Unk_sub_main_003EF364.h"
extern "C" void sub_main_003D1CB8(void *arg0, Unk_003EF364_Self *self);
extern "C" u32 sub_main_004EAE58(Unk_sub_main_004EAE58_Arg0 *arg0, s32 arg1);
static inline void Start(Unk_003EF364_Slot *slot, Unk_sub_main_004EAE58_Arg0 *res, s32 kind) {
    slot->m_10 = 1;
    slot->m_4 = sub_main_004EAE58(res, kind);
}
static inline void SetState(Unk_003EF364_Sub0 *sub, u8 state) { sub->m_1d = state; }
extern "C" void sub_main_003EF364(Unk_003EF364_Self *self, Unk_003EF364_Ctx *ctx) {
    Unk_003EF364_Sub4 *p = self->m_4;
    if (p->m_40 == 0x307) {
        sub_main_003D1CB8(ctx->m_18, self);
        SetState(self->m_0, 3);
        p->m_40 = 0;
        self->m_c = 0;
        self->m_e = 1;
    } else if (p->m_42 == 0) {
        if (p->m_40 == 0 && self->m_c == 1) {
            s32 kind = 2;
            Unk_003EF364_Res *res = ctx->m_1c->m_0;
            Unk_003EF364_Slot *slot = ctx->m_1c->m_1e4;
            Start(slot, &res->m_16ab8, kind);
        }
    }
}
