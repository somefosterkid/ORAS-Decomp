#ifndef INCLUDE_DLLBATTLE_BTLCLIENTPARTYREF_H
#define INCLUDE_DLLBATTLE_BTLCLIENTPARTYREF_H

#include "types.h"
#include "DllBattle/BtlClientCtx.h"

struct BtlPartyList;

// the object 0x0008665C reads: the client context at +0 and the parties at +8
struct Unk_DllBattle_ClientPartyRef {
    BtlClientCtx *m_0;
    u32 m_4;
    BtlPartyList *m_8;
};

#endif
