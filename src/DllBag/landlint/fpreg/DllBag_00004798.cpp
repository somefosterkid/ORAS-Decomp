//@flags: fpreg
//! DllBag:0x00004798 sub_DllBag_00004798
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_00004798.h"
#include "proto/sub_DllBag_00000270.h"

extern "C" s32 sub_DllBag_00008038(Unk_DllBag_00004798_Self *self, u32 item);
extern "C" void sub_DllBag_0000B43C(Unk_DllBag_00004798_Self *self, s16 page, s32 a2);
extern "C" s32 sub_DllBag_000002C8(u32 item);
extern "C" s32 sub_DllBag_0000316C(Unk_DllBag_00004798_Self *self);
extern "C" void sub_DllBag_0000BFC8(Unk_DllBag_00004798_Self *self, u32 item);
extern "C" void sub_DllBag_00000248(void *obj, s32 a1, s32 a2, const Vec3 *pos);
extern "C" void sub_DllBag_0000AB98(Unk_DllBag_00004798_Holder *holder, s32 a1);
extern "C" s32 sub_DllBag_00000390(Unk_DllBag_00004798_List *list, u32 item, s32 *a2, s32 *a3);
extern "C" void sub_DllBag_00009C9C(Unk_DllBag_00004798_Self *self, u32 item, Unk_DllBag_00004798_List *list);
extern "C" void sub_DllBag_0000F648(Unk_DllBag_00004798_Self *self, u32 item);
extern "C" s32 sub_DllBag_00002A80(Unk_DllBag_00004798_Self *self);
extern "C" s32 sub_DllBag_0000EBD8(Unk_DllBag_00004798_Self *self, u32 item);
extern "C" s32 sub_DllBag_000054CC(Unk_DllBag_00004798_Self *self);
extern "C" s32 sub_DllBag_000072BC(Unk_DllBag_00004798_Self *self);

static __forceinline void Start(Unk_DllBag_00004798_Self *self, const s32 &busy) {
    self->m_4C = 0;
    sub_DllBag_00000270(2, 0, 8, 0);
    self->m_48 = busy;
}
static __forceinline s32 Close(Unk_DllBag_00004798_Ctx *ctx, u8 flag) {
    ctx->m_2C = flag;
    return 4;
}
static __forceinline void PlaceOffscreen(Unk_DllBag_00004798_Holder *holder) {
    Vec3 pos;
    pos.Set(-320.0f, 0.0f, 0.0f);
    sub_DllBag_00000248(holder->m_8, 1, 0xB0, &pos);
}

extern "C" s32 sub_DllBag_00004798(Unk_DllBag_00004798_Self *self) {
  Unk_DllBag_00004798_Self * self_l = self;
    u8 *const &flag = self_l->m_8;
    Unk_DllBag_00004798_Ctx *ctx = self_l->m_58;
    u16 item = ctx->m_4C;
    s32 page = ctx->m_5E;
    switch (sub_DllBag_00008038(self_l, item)) {
    default:
        sub_DllBag_0000B43C(self_l, page, 0);
        if (sub_DllBag_000002C8(item)) {
            return sub_DllBag_0000316C(self_l);
        }
        break;
    case 1:
        sub_DllBag_0000B43C(self_l, 0, 0);
        if (*flag != 0) {
            sub_DllBag_0000BFC8(self_l, item);
            PlaceOffscreen(ctx->m_0);
        }
        ctx->m_128 = 0;
        return 0x1E;
    case 2:
        sub_DllBag_0000AB98(self_l->m_58->m_0, 0);
        self_l->m_44 = 0x10;
        return Close(self_l->m_58, 1);
    }
    {
        s32 a;
        s32 b;
        if (sub_DllBag_00000390(self_l->m_58->m_58, self_l->m_58->m_4C, &a, &b)) {
            sub_DllBag_00009C9C(self_l, item, ctx->m_58);
            sub_DllBag_0000F648(self_l, item);
            { s32 *g_44 = &self_l->m_44; (*g_44) = 0x26;
            Start(self_l, 1);
            return 2; }
}
    }
    if (item == 0x285) {
        return sub_DllBag_00002A80(self_l);
    }
    if (sub_DllBag_0000EBD8(self_l, item)) {
        return sub_DllBag_000054CC(self_l);
    }
    return sub_DllBag_000072BC(self_l);
}
