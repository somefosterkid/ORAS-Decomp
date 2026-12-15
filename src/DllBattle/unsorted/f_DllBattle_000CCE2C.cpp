#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"

u32 f_DllBattle_00071668(u32 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);
void f_DllBattle_00050884(Btl_MonCtx* a, u32 b, u32 c);
Btl_Cmd* f_DllBattle_0006FCC0(Btl_MonCtx* a, u32 b, u32 c);
void f_DllBattle_00051210(void* p, u32 a, u32 b);
void f_DllBattle_000511D8(void* p, u32 a);
void f_DllBattle_0006D88C(Btl_MonCtx* a, Btl_Cmd* c);

// when the active id matches and *flag is 1: queues a command record and clears *flag
static void Hlp(u32*& flag, Btl_MonCtx* b, u32 c, u32 msg) {
    if (f_DllBattle_00071668(4) == c && *flag == 1) {
        f_DllBattle_00050884(b, 1, c);
        Btl_Cmd* cmd = f_DllBattle_0006FCC0(b, 3, c);
        f_DllBattle_00051210(&cmd->m_04, 2, msg);
        f_DllBattle_000511D8(&cmd->m_04, c);
        f_DllBattle_0006D88C(b, cmd);
        f_DllBattle_00050884(b, 2, c);
        *flag = 0;
    }
}

//! DllBattle:0x000CCE2C f_DllBattle_000CCE2C
void f_DllBattle_000CCE2C(u32 a, Btl_MonCtx* b, u32 c, u32* flag) {
    u32* tmp = flag;
    u32 msg = 0xD2;
    Hlp(tmp, b, c, msg);
}

// when the active id (2) matches and the mon with id 0x33 count is positive: f_DllBattle_0006B618(0x42, 1)
//! DllBattle:0x000CCEC0 f_DllBattle_000CCEC0
void f_DllBattle_000CCEC0(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(2) == c && (s32)f_DllBattle_00071668(0x33) > 0) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

// when the active id (2) matches and the mon has a u16 at 0x12: sends command 0x22 with id
//! DllBattle:0x000CCEFC f_DllBattle_000CCEFC
void f_DllBattle_000CCEFC(u32 a, Btl_MonCtx* ctx, u32 c) {
    if (f_DllBattle_00071668(2) == c && ctx->f_DllBattle_00058C4C(c)->m_12 != 0) {
        Btl_Cmd* cmd = f_DllBattle_0006FCC0(ctx, 0x22, c);
        cmd->m_04 = (u8)c;
        f_DllBattle_0006D88C(ctx, cmd);
    }
}
