#ifndef INCLUDE_DLLBATTLE_BTLCLIENTCTX_H
#define INCLUDE_DLLBATTLE_BTLCLIENTCTX_H

#include "types.h"

struct BtlClientRule {
    u8 m_kind;
    u8 m_1;
    u8 unk_2[0x3e];
    u32 m_40;
    u8 unk_44[0x4];
    u8 m_48;
    u8 m_49;
    u8 unk_4a[0x1];
    u8 m_4b;
    u8 unk_4c[0x14];
    u32 m_60;  // 0 or not decides between two kinds of rule (DllBattle 0x11DD8)
    u8 unk_64[0x1c];
    void *m_80;  // handed to the item call together with an item number
    u8 unk_84[0x24];
    u32 m_a8;  // flag word, 0x100 and 0x2000 tested by the end-of-battle step
    u8 unk_ac[0x7];
    u8 m_b3;
};

// per side record of the client context; the item number counts only while m_0 is null
struct BtlClientSideRec {
    void *m_0;
    u8 unk_4[0x10];
    u16 m_14;
    u16 m_16;
    u8 unk_18[0x20];
    u16 Item() const {
        return m_0 ? 0 : m_14;
    }
};

struct BtlClientPlayer {
    u8 unk_0[0x9f];
    u8 m_9f_0 : 5;
    u8 m_9f_5 : 1;
    u8 m_9f_6 : 2;
};

struct BtlClientCtx {
    u8 unk_0[0x10];
    BtlClientRule *m_rule;
    u8 unk_14[0x7c4];
    u8 m_7d8;
    u8 m_7d9;
    u8 unk_7da[0x6];
    u32 m_7e0;
    u8 unk_7e4[0x8];
    u8 m_7ec[10];  // per client id
    u8 unk_7f6[0x1c];
    u8 m_812;  // battle result, 7 while undecided
    u8 unk_813[0x2];
    u8 m_815;
    u8 unk_816[0x2];
    u8 m_818;
    u8 unk_819[0xf];
    BtlClientPlayer *m_828[4];  // by side
    BtlClientSideRec m_838[4];
};

#endif
