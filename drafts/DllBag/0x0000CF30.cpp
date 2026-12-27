//! DllBag:0x0000CF30 sub_DllBag_0000CF30
#include "types.h"
#include "DllBag/Unk_DllBag_Scene2B48.h"

extern "C" s32 sub_DllBag_00008038(DllBagScene2B48Self *self, u32 id);
extern "C" s32 sub_DllBag_000002C8(u32 id);
extern "C" u32 sub_DllBag_00000318(u32 id);
extern "C" s32 sub_DllBag_00000498(DllBagPouch *pouch, u32 kind);
extern "C" u32 sub_DllBag_000004A0(u32 id);
extern "C" s32 sub_DllBag_000004A8(DllBagPouch *pouch, u32 kind);
extern "C" s32 sub_DllBag_00000390(DllBagPouch *pouch, u32 id, s32 *a, s32 *b);
extern "C" s32 sub_DllBag_0000EBD8(DllBagScene2B48Self *self, u32 id);
extern "C" void sub_DllBag_00000430(Unk_sub_003B7B64_Arg0 *data, u32 a1);
extern "C" void sub_DllBag_00000438(void *a0, u32 id, Unk_sub_003B7B64_Arg0 *data);
extern "C" s32 sub_DllBag_00000608(Unk_sub_003B7B64_Arg0 *data);
extern "C" void sub_DllBag_00000468(Unk_sub_003B7B64_Arg0 *data);
extern "C" s32 sub_DllBag_00000428(DllBagPouch *pouch, u32 id, u32 count, void *p);

static __forceinline s32 Step1(DllBagScene2B48Self * const &self, DllBagScene2B48Ctx *ctx, u32 id, s32 r) {
    if (r == 2) {
        return 0;
    }
    if (sub_DllBag_000002C8(id)) {
        const s32 no = 0;
        const s32 yes = 1;
        DllBagScene2B48Ctx *cur = self->m_58;
        if (!sub_DllBag_00000498(cur->m_58, sub_DllBag_00000318(cur->m_4c))) {
            if (sub_DllBag_000004A8(cur->m_58, sub_DllBag_000004A0(cur->m_4c))) {
                return yes;
            }
        }
        return no;
    }
    s32 a;
    s32 b;
    if (sub_DllBag_00000390(self->m_58->m_58, self->m_58->m_4c, &a, &b) != 0 || id == 0x285 ||
        sub_DllBag_0000EBD8(self, id) != 0) {
        return 1;
    }
    Unk_sub_003B7B64_Arg0 data;
    sub_DllBag_00000430(&data, 0);
    sub_DllBag_00000438(ctx->m_10, ctx->m_4c, &data);
    if (sub_DllBag_00000608(&data)) {
        sub_DllBag_00000468(&data);
        return 1;
    }
    s32 result = sub_DllBag_00000428(ctx->m_58, ctx->m_4c, ctx->m_c4, self->m_60);
    sub_DllBag_00000468(&data);
    return result;
}
extern "C" s32 sub_DllBag_0000CF30(DllBagScene2B48Self *self)
{
    DllBagScene2B48Ctx *ctx = self->m_58;
    u32 id = ctx->m_4c;
    s32 r = sub_DllBag_00008038(self, id);
    if (r == 1) {
        return 1;
    }
    return Step1(self, ctx, id, r);
}
