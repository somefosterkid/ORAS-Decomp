//@flags: fpreg
#include "main/Unk_ctx_004629C8.h"

u32 sub_0010D578();
void sub_00462818(Unk_Sub3418* a);
void sub_004E3E60(void* a, Unk_Ctx004629C8* b);
void sub_004D3954(u8* a, u32 b);
void sub_00467020(u8* a, u8* b);
void sub_0045CF08(Unk_sub_0045CF08_Arg0* a);

//! 0x004629C8 sub_004629C8
void sub_004629C8(Unk_Ctx004629C8* ctx)
{
    u32 t = sub_0010D578();
    Unk_Sub3418* s = &ctx->m_00->m_3418;
    s->SetTime(t, 0);
    sub_004E3E60(ctx->m_20, ctx);
    sub_004D3954(ctx->m_00->m_12B20, ctx->m_14);
    Unk_Ifc104C* o = &ctx->m_00->m_104C;
    o->v2(ctx->m_18->v3());
    sub_0045CF08(&ctx->m_00->m_15394);
    ctx->m_00->m_0EF4[0] = ctx->m_40[0];
    ctx->m_00->m_0EF4[1] = ctx->m_40[1];
    ctx->m_00->m_0EF4[2] = ctx->m_40[2];
    ctx->m_00->m_0EF4[3] = ctx->m_40[3];
    sub_00467020(ctx->m_00->m_0EF0, ctx->m_120);
    Unk_Sub3418* s2 = &ctx->m_00->m_3418;
    sub_00462818(s2);
    s2->m_44 = *ctx->m_178;
}
