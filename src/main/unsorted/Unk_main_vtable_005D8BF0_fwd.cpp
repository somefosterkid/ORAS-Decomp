#include "Unk_main_vtable_005D8BF0.h"

// Leading "mov r0, r0": a tail call to the sender body placed right after (idiom 5).
//! 0x0027EA7C _ZN24Unk_main_vtable_005D8BF06Send06EP13Unk_main_PeerPK14Unk_main_Req06
u32 Unk_main_vtable_005D8BF0::Send06(Unk_main_Peer *peer, const Unk_main_Req06 *r) {
    return m_sender.Send06(peer, r);
}

//! 0x0027EC40 _ZN24Unk_main_vtable_005D8BF06Send04EP13Unk_main_PeerPK14Unk_main_Req04
u32 Unk_main_vtable_005D8BF0::Send04(Unk_main_Peer *peer, const Unk_main_Req04 *r) {
    return m_sender.Send04(peer, r);
}

//! 0x0027EED8 _ZN24Unk_main_vtable_005D8BF06Send0CEP13Unk_main_PeerPKvS3_
u32 Unk_main_vtable_005D8BF0::Send0C(Unk_main_Peer *peer, const void *a, const void *b) {
    return m_sender.Send0C(peer, a, b);
}

//! 0x0027F000 _ZN24Unk_main_vtable_005D8BF06Send2CEP13Unk_main_PeerPK14Unk_main_Req2CPKv
u32 Unk_main_vtable_005D8BF0::Send2C(Unk_main_Peer *peer, const Unk_main_Req2C *r, const void *b) {
    return m_sender.Send2C(peer, r, b);
}
