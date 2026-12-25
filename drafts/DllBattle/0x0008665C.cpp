//@flags: fpreg
//! DllBattle:0x0008665C sub_DllBattle_0008665C
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/BtlClientPartyRef.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "proto/sub_DllBattle_00000828.h"
extern "C" u32 _Z12Btl_Sub75B9CP17Unk_DllBattle_Ctxh(...);
extern "C" u32 sub_DllBattle_00062210(Unk_DllBattle_ClientPartyRef *, s32);
static __forceinline bool IsDead(Unk_DllBattle_PokeParam *p) {
    if (sub_DllBattle_0007A934(p, 0xd) == 0) return true;
    return false;
}
static __inline Unk_DllBattle_PokeParam *At(BtlPartyList_Party *p, u8 i) {
    if (i < p->m_count) return p->m_member[i];
    return 0;
}
//! DllBattle:0x0008665C sub_DllBattle_0008665C
extern "C" s32 sub_DllBattle_0008665C(Unk_DllBattle_ClientPartyRef *arg0, s32 *arg1) {
    u32 id = sub_DllBattle_00062210(arg0, *arg1);
    BtlClientCtx *ctx = arg0->m_0;
    if (id >= 0xA) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    BtlPartyList *list = arg0->m_8;
    u8 client = ctx->m_7ec[id];
    BtlPartyList_Party *party = list->Get(client);
    u32 i = _Z12Btl_Sub75B9CP17Unk_DllBattle_Ctxh(arg0->m_0, client);
    s32 n = 0;
    for (u32 end = party->m_count; i < end; i++) {
        Unk_DllBattle_PokeParam *m = At(party, i);
        if (!sub_DllBattle_00000828(m->m_0, 2) && !IsDead(m)) {
            n++;
        }
    }
    return n;
}
