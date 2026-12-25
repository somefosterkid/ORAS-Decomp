//@flags: fpregO2
//! DllBattle:0x0006B6FC sub_DllBattle_0006B6FC
#include "types.h"
#include <stdarg.h>
extern "C" u32 sub_DllBattle_000003A8(int, int, s32);
extern "C" u32 sub_DllBattle_00051B30(u32* p, u32 cmd, u32 n, u32* buf);
extern const u8 g_cmdTab[];
extern u32 g_cmdBuf[];
static inline void TwinHeld(u32* p, u32 a, int kHeld)
{
    if ((u16)a >= p[0] - 1) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
}

extern "C" void sub_DllBattle_0006B6FC(u32* p, u32 a, u8 cmd, ...)
{
    if (cmd >= 0x6d || a == 0xffff) {
        { sub_DllBattle_000003A8(0, 0, 0); return; }
    }
    u32 info = g_cmdTab[cmd];
    u32 n = info & 0xf;
    if (n > 0x10) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    va_list ap;
    va_list a_11 = ap;
    va_start(a_11, cmd);
    for (u32 i = 0; i < n; i++) {
        g_cmdBuf[i] = va_arg(ap, u32);
    }
    u32 oldPos = p[1];
    p[1] = a;
    TwinHeld(p, a, 0);
    p[1] += 2;
    if (p[1] >= p[0]) {
        s32 kept = 0;
sub_DllBattle_000003A8(kept, kept, kept);
    }
    p[1] = oldPos;
    u32 r = 0;
    if (cmd == 0x6e) {
        return;
    }
    u16 size = (u16)p[0];
    p[0] = a;
    r = sub_DllBattle_00051B30(p, cmd, info, g_cmdBuf);
    p[0] = size;
    return;
}
