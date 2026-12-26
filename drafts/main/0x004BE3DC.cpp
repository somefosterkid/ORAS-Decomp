//@flags: fpreg
//! 0x004BE3DC sub_main_004BE3DC
#include "types.h"
#include "MathTypes.h"
#include "main/Vec2.h"
#include "main/Unk_Draw004BE3DC.h"

extern "C" u32 *sub_main_003239F8(Unk_DrawContext4BE3DC *ctx, u32 *cmd, Unk_Material4BE3DC *mat);
extern "C" u32 *sub_main_00323F80(Unk_DrawContext4BE3DC *ctx, u32 *cmd, Unk_Material4BE3DC *mat, s32 flag);
extern "C" void sub_main_00324224(Unk_DrawContext4BE3DC *ctx, Unk_Color4BE3DC *color, u8 b);
extern "C" u32 *sub_main_003244F4(Unk_DrawContext4BE3DC *ctx, u32 *cmd);
extern "C" u8 sub_main_004BCF10(Unk_DrawContext4BE3DC *ctx, Unk_Material4BE3DC *mat, u32 arg2, Unk_Quad4BE3DC *quads);
extern "C" nw::lyt::Vec2 sub_main_004BCE84(Unk_Pane4BE3DC *self);
extern "C" void sub_00145334(void *dst, const void *src, u32 size);
extern "C" void sub_001452B4(Unk_Vec4_4BE3DC *dst, const Mtx34 *src);

static __forceinline u32 *Flush(u32 *cmd, Unk_DrawContext4BE3DC *ctx)
{
    if (ctx->m_24 != 0) {
        cmd = sub_main_003244F4(ctx, cmd);
    }
    return cmd;
}

static __forceinline Unk_DrawContext4BE3DC * SetQuad(Unk_Quad4BE3DC *quad, nw::lyt::Vec2 size, const nw::lyt::Vec2 &pos)
{
    quad->m_8 = pos;
    quad->m_0 = size;
}

static __forceinline u32 *Push(Unk_DrawContext4BE3DC *ctx, u32 *cmd)
{
    ctx->m_668[ctx->m_24] = ctx->m_658;
    ctx->m_24++;
    if (ctx->m_24 + 1 > 26 || ctx->m_25 + 7 > 32 || ctx->m_26 + 7 > 32) {
        cmd = sub_main_003244F4(ctx, cmd);
    }
    return cmd;
}

static __forceinline void Call1(Unk_Vec4_4BE3DC * const &a0, const Mtx34 * const &a1) { sub_001452B4(a0, a1); }
extern "C" u32 *sub_main_004BE3DC(Unk_Pane4BE3DC *self, u32 *cmd, u32 arg2, Unk_DrawContext4BE3DC *ctx)
{
    Unk_Pane4BE3DC * self_l = self;
    u32 * cmd_l = cmd;
    Unk_DrawContext4BE3DC * ctx_l = ctx;
    u32 *cur = sub_main_00323F80(ctx_l, sub_main_003239F8(ctx_l, cmd_l, self_l->m_13c), self_l->m_13c, 1);
    if (!self_l->m_d4 || !self_l->m_13c->m_4d_2) {
        self_l->m_d8 = sub_main_004BCF10(ctx_l, self_l->m_13c, self_l->m_154, self_l->m_dc);
        self_l->m_d4 = 1;
        self_l->m_13c->m_4d_2 = 1;
    }
    s32 num = self_l->m_d8;
    Unk_Quad4BE3DC *src = self_l->m_dc;
    if (ctx_l->m_69c != num) {
        cur = Flush(cur, ctx_l);
        ctx_l->m_69c = num;
    }
    if (num != 0) {
        if (num >= 2) {
            cur = Flush(cur, ctx_l);
        }
        ctx_l->m_658.z = ctx_l->m_26;
        s32 num_in = num;
        sub_00145334(&ctx_l->m_670[ctx_l->m_26], src, num_in * sizeof(Unk_Quad4BE3DC));
        ctx_l->m_26 += num;
    }
    Call1(&ctx_l->m_66c[ctx_l->m_25], &self_l->m_80);
    ctx_l->m_658.x = ctx_l->m_25;
    ctx_l->m_25 += 3;
    nw::lyt::Vec2 pos = sub_main_004BCE84(self_l);
    ctx_l->m_658.y = ctx_l->m_26;
    Unk_DrawContext4BE3DC * r_ = SetQuad(&ctx_l->m_670[ctx_l->m_26], self_l->m_48, pos);
    ctx_l->m_26++;
    sub_main_00324224(r_, &self_l->m_140, self_l->m_b5);
    return Push(ctx_l, cur);
}
