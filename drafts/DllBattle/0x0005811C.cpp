//@flags: fpreg
#include "DllBattle/BtlEffSetup.h"
#include "DllBattle/sub_DllBattle_00000190.h"
#include "proto/sub_001235A8.h"

extern "C" u32 sub_DllBattle_00000518(u32, u32);
extern "C" u8 *sub_DllBattle_00000B80(u8 *);
extern "C" void *sub_DllBattle_00000B88(void *, Unk_DllBattle_EffPair, u32, u32, u32);
extern "C" void sub_DllBattle_00000B90(void *, void *, u32, u32, u8 *, u32);
extern "C" void sub_DllBattle_00000B98(void *, u32, u32, u32, u32);

//! DllBattle:0x00057C44 sub_DllBattle_00057C44
extern "C" void sub_DllBattle_00057C44(Unk_DllBattle_EffSetup *p, u32 a, u32 b) {
    u8 *r = *((Unk_DllBattle_Env *)sub_DllBattle_00000190())->m_1c + 0x14C00 + 0x368;
    if (p->m_20 != 0 && p->m_20->IsBlocked() != 0) {
        r = 0;
    } else {
        r = sub_DllBattle_00000B80(r);
    }
    void *o = sub_001235A8(0xC, p->m_0c.m_heap);
    if (o != 0) {
        Unk_DllBattle_EffPair t = p->m_0c;
        o = sub_DllBattle_00000B88(o, t, 0x101D0, 2, 0);
    }
    p->m_d0 = o;
    void *h = p->m_0c.m_heap;
    sub_DllBattle_00000B90(o, h, 0, 5, r + 0x15, 0);
    sub_DllBattle_00000B98(p->m_d0, 0, sub_DllBattle_00000518(a, b), 0, 0);
}

extern "C" void sub_DllBattle_000015E8(void *, u32, u32);
extern "C" void *sub_DllBattle_00001020(u32, u32);
extern "C" void *sub_DllBattle_00000508(void *, u32);
extern "C" void sub_DllBattle_00001668(Unk_DllBattle_EffBuf *, void *, u32);
extern "C" void sub_DllBattle_00064AAC(void *, u32, Unk_DllBattle_EffBuf *);
extern Unk_DllBattle_EffCfg g_DllBattle_104AC8;

//! DllBattle:0x0005811C sub_DllBattle_0005811C
extern "C" void sub_DllBattle_0005811C(Unk_DllBattle_EffSetup *p, u32 a, u32 b, u32 c, int flag) {
    if (flag != 0) {
        sub_DllBattle_000015E8((u8 *)p + 4, a, b);
        
        sub_DllBattle_000015E8((u8 *)p + 4, a, c);
    } else {
    Unk_DllBattle_EffBuf buf;
    void *t = sub_DllBattle_00001020(a, b);
    u32 id = g_DllBattle_104AC8.m_10;
    if (id == 0xFFFF) {
        id = p->m_30;
    }
    sub_DllBattle_00001668(&buf, sub_DllBattle_00000508(p->m_1c, id), 0xB);
    sub_DllBattle_00064AAC(t, 0, &buf);
    t = sub_DllBattle_00001020(a, c);
    id = g_DllBattle_104AC8.m_10;
    if (id == 0xFFFF) {
        id = p->m_30;
    }
    sub_DllBattle_00001668(&buf, sub_DllBattle_00000508(p->m_1c, id), 0xC);
    sub_DllBattle_00064AAC(t, 0, &buf);
    }
}
