#include "Unk_main_vtable_005D8BF0.h"

// slot 26 (kind 6)
//! 0x0027EA84 _ZN15Unk_main_Sender6Send06EP13Unk_main_PeerPK14Unk_main_Req06
u32 Unk_main_Sender::Send06(Unk_main_Peer *peer, const Unk_main_Req06 *r) {
    Unk_main_Mgr *g = sub_0017F058();
    Unk_main_Ctx *c = g ? g->m_c : 0;
    Unk_main_Guard guard(c->m_58);
    Unk_main_Buf buf;
    Unk_main_Buf *b = &buf;
    b->Init(m_20, 1);
    if (!b->Open(peer))
        return 0;
    b->SetKind(6);
    b->Write(r->m_08, 8);
    b->Write(r->m_10, 4);
    b->WriteA(r->m_14);
    b->WriteB(r->m_1c);
    b->WriteB(r->m_30);
    b->Write(r->m_44, 2);
    b->WriteC(r->m_48);
    const Unk_main_ItemVec *vp = &r->m_68;
    int n = vp->m_end - vp->m_begin;
    b->Write(&n, 4);
    Unk_main_ItemVec v = *vp;
    for (const Unk_main_Item *it = v.m_begin; it != v.m_end; ++it)
        b->WriteA(it);
    b->Write(r->m_78, 8);
    data_00669164.m_14 = sub_00283264;
    if (m_34 && Test(0x10))
        guard.Release();
    return Deliver(peer, &buf);
}

// slot 21 (kind 4)
//! 0x0027EC48 _ZN15Unk_main_Sender6Send04EP13Unk_main_PeerPK14Unk_main_Req04
u32 Unk_main_Sender::Send04(Unk_main_Peer *peer, const Unk_main_Req04 *r) {
    const Unk_main_Req04 *tmp;
    Unk_main_Mgr *g = sub_0017F058();
    Unk_main_Ctx *c = g ? g->m_c : 0;
    Unk_main_Guard guard(c->m_58);
    Unk_main_Buf buf;
    Unk_main_Buf *b = &buf;
    b->Init(m_20, 1);
    if (!b->Open(peer))
        return 0;
    b->SetKind(4);
    const Unk_main_Req04 *tmp2 = r;
    tmp = tmp2;
    b->Write(tmp->m_08, 8);
    b->Write(tmp->m_10, 8);
    data_00669164.m_0c = sub_00283268;
    if (m_34 && Test(0x10))
        guard.Release();
    return Deliver(peer, &buf);
}

// kind 0xc
static void G6H_27EEE0_59(Unk_main_Buf* bf, const void* a) { bf->WriteE(a); }
//! 0x0027EEE0 _ZN15Unk_main_Sender6Send0CEP13Unk_main_PeerPKvS3_
u32 Unk_main_Sender::Send0C(Unk_main_Peer *peer, const void *a, const void *b) {
    const void * tmp = b;
    const void* tmp2 = tmp;
    const void* tmp3 = tmp2;
    Unk_main_Mgr *g = sub_0017F058();
    Unk_main_Ctx *c = g ? g->m_c : 0;
    Unk_main_Guard guard(c->m_58);
    Unk_main_Buf buf;
    Unk_main_Buf *bf = &buf;
    bf->Init(m_20, 1);
    if (!bf->Open(peer))
        return 0;
    bf->SetKind(0xc);
    Unk_main_Buf * tmp4 = bf;
    G6H_27EEE0_59(tmp4, a);
    if (peer)
        sub_0016239C(peer, tmp3);
    data_00669164.m_2c = sub_00283668;
    u8& r_3411 = m_34;
    if (r_3411 && Test(0x10))
        guard.Release();
    return Deliver(peer, &buf);
}

// kind 0x2c
//! 0x0027F008 _ZN15Unk_main_Sender6Send2CEP13Unk_main_PeerPK14Unk_main_Req2CPKv
u32 Unk_main_Sender::Send2C(Unk_main_Peer *peer, const Unk_main_Req2C *r, const void *b) {
    Unk_main_Mgr *g = sub_0017F058();
    Unk_main_Ctx *c = g ? g->m_c : 0;
    Unk_main_Guard guard(c->m_58);
    Unk_main_Buf buf;
    Unk_main_Buf *bf = &buf;
    bf->Init(m_20, 1);
    if (!bf->Open(peer))
        return 0;
    bf->SetKind(0x2c);
    bf->Write(r->m_10, 8);
    bf->Write(r->m_18, 4);
    bf->Write(r->m_28, 8);
    bf->Write(r->m_30, 8);
    bf->Write(r->m_40, 8);
    bf->Write(r->m_48, 8);
    bf->Write(r->m_50, 2);
    bf->WriteC(r->m_54);
    bf->WriteC(r->m_74);
    bf->WriteC(r->m_94);
    bf->WriteF(r->m_b4);
    if (peer)
        sub_0016239C(peer, b);
    data_00669164.m_ac = sub_002836E0;
    if (m_34 && Test(0x10))
        guard.Release();
    return Deliver(peer, &buf);
}
