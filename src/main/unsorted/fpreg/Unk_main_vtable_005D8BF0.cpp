//@flags: fpreg
#include "Unk_main_vtable_005D8BF0.h"

// kind 0xc
static void G6H_27EEE0_59(Unk_main_Buf* bf, const void* a) { bf->WriteE(a); }
//! 0x0027EEE0 _ZN15Unk_main_Sender6Send0CEP13Unk_main_PeerPKvS3_
u32 Unk_main_Sender::Send0C(Unk_main_Peer *peer, const void *a, const void *b) {
    const void * tmp = b;
    const void* tmp2 = tmp;
    const void* tmp3 = tmp2;
    Unk_main_Mgr *g = static_cast<Unk_main_Mgr *>(sub_0017F058());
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
