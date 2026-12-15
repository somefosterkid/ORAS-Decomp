#include "DllField/FieldSmall.h"

int f_DllField_00000330(int a, int b, int c);
FieldGameSys* f_DllField_00001048();
void sub_00450910(FieldWorld* w, u32 a, u32 b, u32 c);
void sub_004509F4(FieldWorld* w, u32 a, u32 b);
void sub_003FE528(void* p, u32 a, u32 b);

//! DllField:0x000555B4 f_DllField_000555B4
u32 f_DllField_000555B4(FieldScriptCtx* ctx, const u32* args)
{
    u32 c = args[3];
    u32 a = args[1];
    u32 b = args[2];
    if (a >= 8) f_DllField_00000330(0, 0, 0);
    sub_00450910(f_DllField_00001048()->m_1c->m_00, a, b, c);
    return 0;
}

//! DllField:0x00055604 f_DllField_00055604
u32 f_DllField_00055604(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    if (a >= 8) f_DllField_00000330(0, 0, 0);
    sub_004509F4(f_DllField_00001048()->m_1c->m_00, a, b);
    return 0;
}

// 0x55648: ldrd/sxth scheduling differs (ctx load before args pair), 5 forms; not matched
// f_DllField_00055648
u32 f_DllField_00055648(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    void* x = ctx->m_44->m_90;
    if ((s16)a == 0xf0) return 0x6f;
    sub_003FE528(x, 0x8013, 0);
    sub_003FE528(x, 0x8012, 0xf0);
    return (u16)b;
}
