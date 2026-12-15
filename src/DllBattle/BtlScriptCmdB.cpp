#include "DllBattle/BtlScriptCmd.h"


// 9D8C, 87DC: register order of ctx/args locals not reproduced (r5<->r7).

extern void f_DllBattle_000761E4(void* p, u32 a, u32 b);
extern void f_DllBattle_000776C0(void* p, u32 a, u32 b, u32 c);
extern u8 data_DllBattle_00007B2A[5][10];

//! DllBattle:0x0000CF54 f_DllBattle_0000CF54
bool BtlScriptCmd::f_DllBattle_0000CF54(u32 a, const u32* args) {
    u32 y = args[1];
    u32 x = args[0];
    f_DllBattle_000761E4(m_40, x & 0xff, y);
    return true;
}

//! DllBattle:0x00009BC8 f_DllBattle_00009BC8
bool BtlScriptCmd::f_DllBattle_00009BC8(u32 a, const u32* args) {
    u32 v0 = args[0];
    u32 c = args[1];
    void* p = m_40;
    u8 v = v0;
    if (v >= 11) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (v == 10) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    f_DllBattle_000776C0(p, v, c, 0);
    return true;
}

//! DllBattle:0x0000CAD0 f_DllBattle_0000CAD0
bool BtlScriptCmd::f_DllBattle_0000CAD0(u32 a, const u32* args) {
    u8 x = args[0];
    u8 y = args[1];
    u8 (*t)[10] = data_DllBattle_00007B2A;
    if (y < 10 && x < 5) {
        t[x][y] = 1;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return true;
}

//! DllBattle:0x0000D0E8 f_DllBattle_0000D0E8
bool BtlScriptCmd::f_DllBattle_0000D0E8(u32 a, const u32* args) {
    u8 x = args[0];
    u8 y = args[1];
    u8 (*t)[10] = data_DllBattle_00007B2A;
    if (y < 10 && x < 5) {
        t[x][y] = 0;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return true;
}
