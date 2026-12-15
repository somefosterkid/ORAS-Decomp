#include "types.h"
#include "DllBattle/Unk_BtlRenderOwner.h"

u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_0006B618(u32 a0, u32 a1);
void f_DllBattle_0005BB9C(u8 a);
u32 f_DllBattle_000504E4(u8 a, u32 b);
void f_DllBattle_00051108(u32 a);
void f_DllBattle_0004F038(u32 a, u32 b, u32 c, u32 d, u32 e);

//! DllBattle:0x000A19FC f_DllBattle_000A19FC
void f_DllBattle_000A19FC(Btl_RenderOwner* o, u8 flag) {
    gfl::grp::RenderTargetController* c = o->m_E8;
    if (c) {
        c->SetFlag05(flag);
        f_DllBattle_0005BB9C(flag);
    }
}

//! DllBattle:0x000A2638 f_DllBattle_000A2638
void f_DllBattle_000A2638(Btl_RenderOwner* o, u8 flag) {
    gfl::grp::RenderTargetController* c = o->m_DC;
    if (c) {
        c->SetFlag05(flag);
        f_DllBattle_0005BB9C(flag);
    }
}

//! DllBattle:0x000A2FF0 f_DllBattle_000A2FF0
void f_DllBattle_000A2FF0(Btl_RenderOwner* o, u8 flag) {
    gfl::grp::RenderTargetController* c = o->m_118;
    if (c) {
        c->SetFlag05(flag);
        f_DllBattle_0005BB9C(flag);
    }
}

//! DllBattle:0x000A4C38 f_DllBattle_000A4C38
void f_DllBattle_000A4C38(Btl_RenderOwner* o, u8 flag) {
    gfl::grp::RenderTargetController* c = o->m_E0;
    if (c) {
        c->SetFlag05(flag);
        f_DllBattle_0005BB9C(flag);
    }
}

//! DllBattle:0x000A3ED8 f_DllBattle_000A3ED8
void f_DllBattle_000A3ED8(Btl_RenderOwner* o, u8 flag) {
    gfl::grp::RenderTargetController* c = o->m_E0;
    if (c) {
        c->SetFlag05(flag);
        f_DllBattle_0005BB9C(0);
    }
}

//! DllBattle:0x000AFC58 f_DllBattle_000AFC58
void f_DllBattle_000AFC58(u32 a, u32 b, u32 c) {
    if (f_DllBattle_000504E4(f_DllBattle_00071668(2), c)) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000C1918 f_DllBattle_000C1918
void f_DllBattle_000C1918(u32 a) {
    if (f_DllBattle_00071668(2) == 0x1f) {
        f_DllBattle_00051108(a);
    }
}

//! DllBattle:0x000C57B4 f_DllBattle_000C57B4
void f_DllBattle_000C57B4() {
    if (f_DllBattle_00071668(0x16) == 0) {
        f_DllBattle_0006B618(0x16, 0xc);
    }
}

//! DllBattle:0x000C5C90 f_DllBattle_000C5C90
void f_DllBattle_000C5C90() {
    if (f_DllBattle_00071668(0x16) == 4) {
        f_DllBattle_0006B618(0x4c, 1);
    }
}

//! DllBattle:0x000CBFA8 f_DllBattle_000CBFA8
void f_DllBattle_000CBFA8(u32 a, u32 b, u32 c, u32* p) {
    if (f_DllBattle_00071668(2) == c) {
        *p = 0;
    }
}

//! DllBattle:0x000C58C0 f_DllBattle_000C58C0
void f_DllBattle_000C58C0() {
    f_DllBattle_0006B618(0x3e, f_DllBattle_00071668(0x3e) + 1);
}

// A73AC (return f_75DB4(a, 7) ? 0 : 7) differs only in prologue: game uses str lr, we push {r4,lr}

//! DllBattle:0x000C2A08 f_DllBattle_000C2A08
void f_DllBattle_000C2A08(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_0004F038(b, c, d, 1, 0x2000);
}

//! DllBattle:0x000C4248 f_DllBattle_000C4248
void f_DllBattle_000C4248(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_0004F038(b, c, d, 2, 0x2000);
}

//! DllBattle:0x000C48F0 f_DllBattle_000C48F0
void f_DllBattle_000C48F0(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_0004F038(b, c, d, 0, 0x1800);
}

//! DllBattle:0x000C40F0 f_DllBattle_000C40F0
bool f_DllBattle_000C40F0(u32 a, u32 b, u32 c, u32 d, u32 e) {
    return c == 2 && (e == 0 || e == 1);
}
