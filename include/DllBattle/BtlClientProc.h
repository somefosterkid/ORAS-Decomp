#ifndef INCLUDE_DLLBATTLE_BTLCLIENTPROC_H
#define INCLUDE_DLLBATTLE_BTLCLIENTPROC_H

#include "types.h"
#include "DllBattle/BtlSlotList.h"
#include "DllBattle/Unk_DllBattle_this_00005DF4.h"

class Unk_DllBattle_vtable_000E57E0;
class BtlClientProc;

// state function of the client's command loop (DllBattle 0x7A7D4 stores it at +0x1ec, then a 0 word)
typedef s32 (BtlClientProc::*BtlClientProcFn)(s32 *seq);

struct BtlClientState {
    BtlClientProcFn m_fn;
    s32 m_seq;
};

struct BtlClientRule {
    u8 m_kind;
    u8 m_1;
    u8 unk_2[0x3e];
    u32 m_40;
    u8 unk_44[0x7];
    u8 m_4b;
    u8 unk_4c[0x34];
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

struct BtlClientCtx {
    u8 unk_0[0x10];
    BtlClientRule *m_rule;
    u8 unk_14[0x7c4];
    u8 m_7d8;
    u8 m_7d9;
    u8 unk_7da[0x6];
    u32 m_7e0;
    u8 unk_7e4[0x31];
    u8 m_815;
    u8 unk_816[0x22];
    BtlClientSideRec m_838[4];
};

// a slot list with the bounds-checked getter the command steps inline
struct BtlClientSlots : BtlSlotList {
    Unk_main_vtable_005DF560 *Get(u32 pos) const {
        return pos < m_count ? m_items[pos] : 0;
    }
};

struct BtlClientParties {
    u32 m_0;
    BtlClientSlots m_list[4];
    const BtlClientSlots &List(u32 i) const {
        return m_list[i];
    }
};

struct BtlClientStatus {
    u8 unk_0[0xa0];
    u32 m_a0;
};

struct BtlClientItem {
    u16 m_item;
    u8 m_flag;
};

struct BtlClientAction {
    u32 m_cmd : 4;
    u32 m_rest : 28;
};

struct BtlClientCounter {
    u8 unk_0[0x19];
    u8 m_19;
    void Dec() {
        if (m_19 != 0) {
            m_19--;
        }
    }
};

// view of the object Unk_DllBattle_this_0000CBE0 as the command steps use it
class BtlClientProc {
public:
    // always false in this build (the linker put its two instructions at the calls)
    static bool IsHeld();
    BtlClientCtx *m_0;
    u8 unk_4[0x4];
    BtlClientParties *m_8;
    BtlClientStatus *m_c;
    u8 unk_10[0x6c];
    BtlClientItem m_7c[5];
    u8 m_90;
    u8 unk_91[0x3];
    u8 m_94;
    u8 unk_95;
    u8 m_96;
    u8 unk_97;
    u8 m_98[6];
    u8 unk_9e[0x16];
    u16 m_b4;
    u8 unk_b6[0x7];
    u8 m_bd;
    u8 unk_be;
    u8 m_bf;
    u8 unk_c0[0x8];
    Unk_DllBattle_vtable_000E57E0 *m_c8;
    u8 unk_cc[0x28];
    BtlClientAction m_f4[62];
    BtlClientState m_1ec;
    Unk_DllBattle_this_00005DF4 m_1f8;  // message request built by the command steps
    u8 unk_21c[0x30];
    BtlClientCounter m_24c;
};

// the pointer-to-member constants at 0xDB258: the command steps address them from this one base
struct BtlClientProcFnSet {
    BtlClientProcFn m_fn[64];
};
extern const BtlClientProcFnSet data_DllBattle_000DB258;
extern const BtlClientProcFn data_DllBattle_000DB3C8;
extern const BtlClientProcFn data_DllBattle_000DB3D8;

#endif
