//@flags: fpreg
//! DllBag:0x00002B48 sub_DllBag_00002B48
#include "types.h"
#include "DllBag/Unk_DllBag_Scene2B48.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "proto/sub_DllBag_00000268.h"

extern DllBagSlotInfo data_DllBag_000153A4[];


extern "C" {
s32 sub_DllBag_00000428(DllBagPouch *a0, u16 a1, u16 a2, void *a3);
void sub_DllBag_00000430(Unk_sub_003B7B64_Arg0 *a0, u32 a1);
void sub_DllBag_00000438(void *a0, u16 a1, Unk_sub_003B7B64_Arg0 *a2);
u32 sub_DllBag_00000440(Unk_sub_003B7B64_Arg0 *a0);
void sub_DllBag_00009C9C(DllBagScene2B48Self *a0, u32 a1, DllBagPouch *a2);
u16 sub_DllBag_00000448(DllBagPouch *a0, u8 a1);
void sub_DllBag_00000450(DllBagPouch *a0, u16 a1, u32 a2, u16 a3, void *a4, void *a5);
s32 sub_DllBag_00000458(DllBagPouch *a0);
void sub_DllBag_00009628(DllBagListHost *a0, u32 a1, DllBagPouch *a2, s32 *a3);
void sub_DllBag_0000B150(DllBagListHost *a0, DllBagPouch *a1, s32 a2, s32 a3, void *a4, s32 a5, s32 *a6);
void sub_DllBag_00000460(DllBagEffect *a0, u8 a1, u8 a2);
void sub_DllBag_00000468(Unk_sub_003B7B64_Arg0 *a0);
u32 sub_DllBag_00000470(DllBagPouch *a0);
s32 sub_DllBag_00000478(DllBagPouch *a0);
void sub_DllBag_00012B64(DllBagListHost *a0, s32 a1);
s32 sub_DllBag_000003E8(DllBagPouch *a0, u8 a1);
void sub_DllBag_00000480(void *a0, u32 a1);
void sub_DllBag_000121BC(DllBagListHost *a0, DllBagPouch *a1, s32 a2, void *a3, void *a4, s32 *a5);
s32 sub_DllBag_00000488(DllBagPouch *a0);
s32 sub_DllBag_00000490(DllBagPouch *a0, u32 a1);
s32 sub_DllBag_000029B4(DllBagScene2B48Self *a0, u16 a1);
void sub_DllBag_0000AAC0(DllBagScene2B48Self *a0, s32 a1);
void sub_DllBag_0000AB98(DllBagListHost *a0, s32 a1);
}

extern const DllBagScene2B48Consts data_DllBag_00015000;

static inline void DrawSlot(DllBagScene2B48Ctx *ctx, s32 slot) {
    sub_DllBag_000001E8(ctx->m_0->m_8, 1, data_DllBag_000153A4[slot].m_0, 0);
}

static inline void PlayKindSound(DllBagScene2B48Ctx *ctx, DllBagScene2B48Env *env) {
    if (ctx->m_4c == 0x33) {
        sub_DllBag_00000480(env->m_14, 0x99);
    }
}

static inline void OpenList(DllBagScene2B48Ctx *ctx, s32 mode, s32 *out) {
    sub_DllBag_0000B150(ctx->m_0, ctx->m_58, ctx->m_5e, mode, ctx->m_10, 0, out);
}

extern "C" s32 sub_DllBag_00002B48(DllBagScene2B48Self *self) {
    DllBagScene2B48Ctx *ctx = self->m_58;
    DllBagScene2B48Env *env = &self->m_8;
    s32 result = 4;
    s32 kept = 0;
if (sub_DllBag_00000428(ctx->m_58, ctx->m_4c, ctx->m_c4, self->m_60) != 0) {
        Unk_sub_003B7B64_Arg0 info;
        sub_DllBag_00000430(&info, 0);
        sub_DllBag_00000438(ctx->m_10, ctx->m_4c, &info);
        u32 kind = sub_DllBag_00000440(&info);
        sub_DllBag_00009C9C(self, ctx->m_4c, ctx->m_58);
        switch (kind) {
        case 1: {
            DllBagScene2B48Ctx *c = self->m_58;
            c->m_110 = 0x1f;
            c->m_d4 = 0;
            c->m_c6 = 0;
            for (u32 i = 0; i < 6; i++) {
                ctx->m_c8[i] = sub_DllBag_00000448(ctx->m_58, i);
            }
            sub_DllBag_00000450(ctx->m_58, ctx->m_4c, 0, env->m_0->m_2, env->m_8, self->m_60);
            for (u32 i = 0; i < 6; i++) {
                ctx->m_c8[i] = sub_DllBag_00000448(ctx->m_58, i) - ctx->m_c8[i];
            }
            {
                s32 count = sub_DllBag_00000458(ctx->m_58);
                sub_DllBag_00009628(ctx->m_0, kind, ctx->m_58, &count);
            }
            OpenList(ctx, env->m_0->m_0 ? 2 : ctx->m_5e, &self->m_5c);
            sub_DllBag_00000460(ctx->m_130, 1, 1);
            ctx->m_128 = 0;
            sub_DllBag_00000468(&info);
            return 0x20;
        }
        case 10:
        case 11: {
            sub_DllBag_00000268(0x60052, 0, -1, 0);
            u32 t = sub_DllBag_00000470(ctx->m_58);
            ctx->m_bc = t;
            ctx->m_c0 = t;
            sub_DllBag_00000450(ctx->m_58, ctx->m_4c, 0, env->m_0->m_2, env->m_8, self->m_60);
            if (sub_DllBag_00000478(ctx->m_58) == 0) {
                sub_DllBag_00012B64(ctx->m_0, 0);
            }
            sub_DllBag_00000468(&info);
            return 0x1d;
        }
        case 25:
        case 26:
        case 27:
            sub_DllBag_00000268(0x60052, 0, -1, 0);
            sub_DllBag_00000450(ctx->m_58, ctx->m_4c, ctx->m_c4, env->m_0->m_2, env->m_8, self->m_60);
            if (ctx->m_c4 != 4) {
                s32 item = sub_DllBag_000003E8(ctx->m_58, ctx->m_c4);
                sub_DllBag_00009628(ctx->m_0, kind, ctx->m_58, &item);
                PlayKindSound(ctx, env);
            } else {
                sub_DllBag_00009628(ctx->m_0, kind, ctx->m_58, 0);
                PlayKindSound(ctx, env);
            }
            break;
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
            sub_DllBag_00000268(0x60052, 0, -1, 0);
            sub_DllBag_00000450(ctx->m_58, ctx->m_4c, 0, env->m_0->m_2, env->m_8, self->m_60);
            sub_DllBag_00009628(ctx->m_0, kind, ctx->m_58, 0);
            sub_DllBag_000121BC(ctx->m_0, ctx->m_58, ctx->m_5e, ctx->m_10, 0, &self->m_5c);
            if (env->m_0->m_0 != 0) {
                DrawSlot(ctx, ctx->m_5e);
            } else {
                OpenList(ctx, ctx->m_5e, &self->m_5c);
            }
            break;
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23: {
            DllBagScene2B48Kinds tbl = data_DllBag_00015000.m_4;
            {
            s32 before[2];
            before[0] = sub_DllBag_00000488(ctx->m_58);
            before[1] = sub_DllBag_00000490(ctx->m_58, tbl.m_0[kind - 18]);
            sub_DllBag_00000450(ctx->m_58, ctx->m_4c, 0, env->m_0->m_2, env->m_8, self->m_60);
            before[0] = sub_DllBag_00000488(ctx->m_58) - before[0];
            before[1] = sub_DllBag_00000490(ctx->m_58, tbl.m_0[kind - 18]) - before[1];
            sub_DllBag_00009628(ctx->m_0, kind, ctx->m_58, before);
            }
            sub_DllBag_000121BC(ctx->m_0, ctx->m_58, ctx->m_5e, ctx->m_10, 0, &self->m_5c);
            if (env->m_0->m_0 != 0) {
                DrawSlot(ctx, ctx->m_5e);
            } else {
                OpenList(ctx, ctx->m_5e, &self->m_5c);
            }
            break;
        }
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            sub_DllBag_00000268(0x60052, 0, -1, 0);
            sub_DllBag_00000450(ctx->m_58, ctx->m_4c, 0, env->m_0->m_2, env->m_8, self->m_60);
            sub_DllBag_00012B64(ctx->m_0, kept);
        default:
            sub_DllBag_00009628(ctx->m_0, kind, ctx->m_58, 0);
            break;
        }
        if (sub_DllBag_000029B4(self, ctx->m_4c) != 0) {
            if (ctx->m_3a != 1 && env->m_0->m_0 != 1) {
                sub_DllBag_0000AAC0(self, 1);
            }
            self->m_44 = 0xf;
            self->m_58->m_2c = 0;
            sub_DllBag_00000468(&info);
            return result;
        } else {
            self->m_44 = 0x10;
            self->m_58->m_2c = 1;
            sub_DllBag_00000468(&info);
            return result;
        }
    } else {
        sub_DllBag_0000AB98(ctx->m_0, 0);
        self->m_44 = 0xf;
        self->m_58->m_2c = 0;
    }
    return result;
}
