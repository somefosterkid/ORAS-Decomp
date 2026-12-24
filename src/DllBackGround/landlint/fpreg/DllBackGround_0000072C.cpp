//@flags: fpreg
//! DllBackGround:0x0000072C _ZN10BackGround10f_0000072CEj
#include "DllBackGround/BackGround.h"
#include "gdata/DllBackGround.h"
#include "Unk_Rec28_0036DC68.h"
extern "C" void sub_DllBackGround_000001A0(void *mgr, Unk_Rec28_0036DC68 *req);

s32 BackGround::f_000024A8(u32 a, u32 b) {
    switch (a) {
    case 1: if (b == 0) return 0x14; break;
    case 2: if (b == 0) return 0x16; break;
    case 3:
        if (b == 0) return 0;
        if (b == 1) return 1;
        break;
    case 4: if (b == 0) return 0x15; break;
    case 6:
        if (b == 0) return 0x19;
        if (b == 1) return data_DllBackGround_000075EC[m_11c.m_idx];
        if (b == 2) return 0x20;
        break;
    case 5:
        if (b == 0) return 0x17;
        if (b == 1) return data_DllBackGround_000075F8[m_11c.m_idx];
        if (b == 2) return 0x21;
        break;
    case 7: if (b == 0) return 0x18; break;
    }
    return -1;
}

static __forceinline void InitReq(Unk_Rec28_0036DC68 &r) { r.m_8 = 0; r.m_c = 0; r.m_10 = 0; r.m_18 = 0; r.m_14 = 0; r.m_1c.m_4 = 0; r.m_1c.m_8 = 0; r.m_4 = 0x88; r.m_1c.m_0 = 0x80; }
void BackGround::f_0000072C(u32 kind) {
    m_140 = kind;
    s32 a = f_000024A8(kind, 0);
    s32 b = f_000024A8(kind, 1);
    s32 c = f_000024A8(kind, 2);
    Unk_Rec28_0036DC68 req;
    req.m_0 = 0x10;
    InitReq(req);
    req.m_18 = m_0c->m_4;
    req.m_10 = m_04;
    if (a == -1) {
        m_144[0] = 0;
    } else {
        req.m_1c.m_4 = (u32 *)&m_144[0];
        req.m_8 = a;
        sub_DllBackGround_000001A0(m_20, &req);
    }
    if (b == -1) {
        m_144[1] = 0;
    } else {
        req.m_1c.m_4 = (u32 *)&m_144[1];
        req.m_8 = b;
        sub_DllBackGround_000001A0(m_20, &req);
    }
    if (c == -1) {
        m_144[2] = 0;
    } else {
        req.m_1c.m_4 = (u32 *)&m_144[2];
        req.m_8 = c;
        sub_DllBackGround_000001A0(m_20, &req);
    }
}
