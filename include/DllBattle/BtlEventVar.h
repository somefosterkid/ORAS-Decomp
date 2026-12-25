#pragma once
// The battle server's handler work: the event variable stack (push, set, call, get, pop) around a saved state word.
#include "types.h"
#include "DllBattle/Unk_DllBattle_Bits_00070FD0.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/CmdPacketBuf.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_000718D0.h"
#include "proto/sub_DllBattle_000715CC.h"

extern "C" u32 sub_DllBattle_00070FD0(Unk_DllBattle_Bits_00070FD0 *state);
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event);
// the value is an int or a pointer (the record at +0x433c is passed by address), so it is not typed here
extern "C" void sub_DllBattle_0007180C(int key, ...);
extern "C" void sub_DllBattle_00071748(int key, int value);
// as above: 00065B34 passes the address of the move number under key 0x40
extern "C" void sub_DllBattle_0007126C(u32 key, ...);

// the record at flow +0x433c: nine words, a 7 bit count in its second halfword
union BtlHandRecord {
    u32 m_raw[9];
    struct {
        u16 m_0;
        u16 m_count : 7;
        u16 m_rest : 9;
    };

    void clear()
    {
        m_raw[0] = 0;
        m_raw[1] = 0;
        m_raw[2] = 0;
        m_raw[3] = 0;
        m_raw[4] = 0;
        m_raw[5] = 0;
        m_raw[6] = 0;
        m_raw[7] = 0;
        m_raw[8] = 0;
        m_count = 0;
    }
};

// the hit record of one move at flow +0xdb8 (0x00026760)
struct BtlFlowRule {
    u8 m_0;                                // number of hits the move may do
    u8 m_1;
    u8 m_2;                                // each hit checks its own accuracy (00067880)
    u8 m_3;                                // 0: with more than one hit from the second on at half strength
    u8 m_4;
    u8 m_5;                                // effectiveness: below 7 weak, above 7 strong
};

// the used move handed through the damage code: its number and its type
struct BtlWazaRef {
    u16 m_waza;
    u16 m_2;
    u16 m_4;
    u8 m_type;                             // +6: event variable 0x16
    u8 m_7;                                // +7: event variable 0x1b
};

// one hit of a damage record (stride 6)
struct BtlHitEntry {
    u16 m_damage;                          // +0: summed over all entries by 000259FC (Rev 2)
    u8 m_pokeId;                           // +2: index into BtlPartyList::m_member
    u8 m_3;
    u16 m_4;
};

// the damage record of one hit list (flow +0x126c, +0x1270): 00064B20 deals nothing while it has no entry
struct BtlDamageRec {
    u16 m_0;
    u8 m_count;                            // +2: entries filled
    u8 m_3;
    u32 m_4;                               // +4: handed on by 00064B20
    BtlHitEntry m_entry[1];                // +8: m_count of them
};

// the flag word 00064B20 hands on by value
union BtlHitOption {
    u32 m_raw;
    struct {
        u32 m_0 : 1;
        u32 m_1 : 1;
    };
};

struct BtlPokeSet;
typedef BtlPokeSet BtlWork1260;            // older name of the list at +0x1260 (draft of 00068D64)
// the parties of the four clients (flow +8)
struct BtlPartyList_Party {
    Unk_DllBattle_PokeParam *m_member[6];
    u8 m_count;
    u8 m_19[3];
};

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

struct BtlPartyList {
    u32 m_0;
    BtlPartyList_Party m_party[4];         // +4
    u8 m_74[0x84 - 0x74];
    Unk_DllBattle_PokeParam *m_member[24]; // +0x84: every pokemon by its id (000259FC, 00069A1C)

    BtlPartyList_Party *Get(u32 id)
    {
        if (id >= 4) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        return &m_party[id];
    }

    // the pokemon with this id (asserts the range and that it is there: 0001ECE4, 000259FC)
    Unk_DllBattle_PokeParam *GetMember(u32 id)
    {
        if (id >= 24) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (m_member[id] == 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        return m_member[id];
    }
};

// one turn action (stride 0x10), sorted by the priority word
union BtlActCode {
    u32 m_raw;
    struct {
        u32 m_kind : 4;
        u32 m_4 : 4;
        u32 m_waza : 16;
    };
};

union BtlActPri {
    u32 m_raw;
    struct {
        u32 m_agility : 13;
        u32 m_special : 3;
        u32 m_waza : 6;
        u32 m_action : 3;
    };
};

struct BtlActEntry {
    Unk_DllBattle_PokeParam *m_poke;
    BtlActCode m_code;
    BtlActPri m_pri;
    u8 m_c;
    u8 m_done;
    u16 m_e;
};

// the block at flow +0xca4
struct BtlFlowCa4 {
    u8 m_0;
    u8 m_1[0xf4 - 0x1];
    u8 m_ids[0x18];                        // +0xf4
    u8 m_count;                            // +0x10c
};

// the client id list at flow +0xdda
struct BtlFlowIdList {
    u8 m_count;
    u8 m_id[4];
};

// the object at BtlServer +0x38
struct BtlServerRef38 {
    u8 m_0[0x40];
    void *m_40;                            // third argument of the import 0x00000BB0
};

// the owner of the flow (flow +4)
struct BtlServer {
    void *m_0;                             // handed to the imports 0x00000BA8 and 0x00000BB0 as their last argument
    u8 m_4[0x10 - 0x4];
    Unk_DllBattle_BtlRule *m_rule;         // +0x10
    u8 m_14[0x38 - 0x14];
    BtlServerRef38 *m_38;                  // +0x38
    u8 m_3c[0x88 - 0x3c];
    BtlPartyList m_88;                     // +0x88: the pokemon as the client sees them
    u8 m_16c[0x428 - 0x16c];
    BtlPartyList m_428;                    // +0x428: the second set of the same pokemon
    u8 m_50c[0x815 - 0x50c];
    u8 m_815;                              // id of the client whose hits are counted (0x00026CB0)
    u8 m_816[0x81c - 0x816];
    u8 m_81c;                              // bit 2: 0x00026760 looks for a partner slot (00072018)
    u8 m_81d[0x83c - 0x81d];
    struct Slot83C {                       // one per client (000D1F84 asserts the index below 4)
        s32 m_0;                           // only tested against 0
        u8 m_4[0x34];
    } m_83c[4];                            // +0x83c
};

struct BtlServerFlow {
    u8 m_0[4];
    BtlServer *m_4;                        // +4
    BtlPartyList *m_8;                     // +8
    CmdPacketBuf *m_cmd;                  // +0xc
    u8 m_10[0x18 - 0x10];
    u8 m_18;                               // +0x18: turn result
    u8 m_19[0xca4 - 0x19];
    BtlFlowCa4 m_ca4;                      // +0xca4
    u8 m_db1[0xdb4 - 0xdb1];
    Unk_DllBattle_BtlHitFlags *m_db4;     // +0xdb4
    BtlFlowRule *m_db8;                   // +0xdb8
    u8 m_dbc[0xdda - 0xdbc];
    BtlFlowIdList m_dda;                   // +0xdda
    u8 m_ddf[0x108b - 0xddf];
    u8 m_108b;
    u8 m_108c;                             // +0x108c: number of actions
    u8 m_108d[0x1092 - 0x108d];
    u8 m_1092;                            // id of the pokemon being hit, 0x1f = none (0x00026760)
    u8 m_1093;                            // bit 4 set by 00067FC0
    u8 m_1094[0x10bc - 0x1094];
    BtlActEntry m_actions[20];             // +0x10bc
    u8 m_11fc[0x120c - 0x11fc];
    Unk_DllBattle_EntryList10 m_120c;
    u8 m_122a[0x1258 - 0x122a];
    BtlPokeSet *m_1258;                    // +0x1258: first hit list (rate m_126c)
    BtlPokeSet *m_125c;                    // +0x125c: second hit list (rate m_1270)
    BtlPokeSet *m_1260;                    // +0x1260
    u8 m_1264[4];
    BtlPokeSet *m_1268;                    // +0x1268
    BtlDamageRec *m_126c;                   // +0x126c
    BtlDamageRec *m_1270;                   // +0x1270
    u8 m_1274[0x433c - 0x1274];
    BtlHandRecord m_record;               // +0x433c
    u8 m_4360[0x4378 - 0x4360];
    u8 m_4378;                             // 3: the sleep message only (000215C8)
    u8 m_4379[0x437c - 0x4379];
    Unk_DllBattle_Bits_00070FD0 m_state;  // +0x437c
    u8 m_4380[0x4668 - 0x4380];
    u32 m_4668;                           // written by 00064BE0 for the first hit
    u8 m_466c[0x4677 - 0x466c];
    u8 m_4677;
};

// saves the state word of the flow for one event and puts it back at the end of the block (0001ECE4, 00064B20)
class BtlStateSave {
public:
    explicit BtlStateSave(Unk_DllBattle_Bits_00070FD0 *state)
    {
        m_state = state;
        m_saved = sub_DllBattle_00070FD0(state);
    }
    ~BtlStateSave() { m_state->m_raw = m_saved; }

private:
    u32 m_saved;
    Unk_DllBattle_Bits_00070FD0 *m_state;
};

// one event of the flow: saves the state word, opens a level of the variable stack, calls the handlers and puts the state
// back at the end of the block (0x00026760, 0x00026CB0)
class BtlEventScope {
public:
    __forceinline explicit BtlEventScope(BtlServerFlow *flow) : m_state(&flow->m_state), m_flow(flow)
    {
        m_saved = sub_DllBattle_00070FD0(m_state);
        sub_DllBattle_000718D0();
    }
    __forceinline ~BtlEventScope() { m_state->m_raw = m_saved; }
    __forceinline void Call(u32 event)
    {
        sub_DllBattle_000716F0(m_flow, event);
        sub_DllBattle_000715CC();
    }

private:
    u32 m_saved;
    Unk_DllBattle_Bits_00070FD0 *m_state;
    BtlServerFlow *m_flow;
};

static inline void BtlEventVar_SetPoke(int key, const Unk_DllBattle_PokeParam *poke)
{
    sub_DllBattle_0007180C(key, poke->m_19);
}

// up to ten pokemon with a read cursor (the list 0006F4C8 appends to)
struct BtlPokeSet {
    Unk_DllBattle_PokeParam *m_poke[10];
    u8 m_28[0x6e - 0x28];
    u8 m_count;           // +0x6e
    u8 m_6f;               // +0x6f
    u8 m_cursor;          // +0x70
    u8 m_71;              // +0x71: tested with m_6f (000697D0)

    void rewind() { m_cursor = 0; }
    // the i-th pokemon, 0 past the end
    Unk_DllBattle_PokeParam *at(u32 i)
    {
        if (i < m_count) {
            return m_poke[i];
        }
        return 0;
    }
    Unk_DllBattle_PokeParam *next()
    {
        if (m_cursor < m_count) {
            return m_poke[m_cursor++];
        }
        return 0;
    }
};

static inline void CmdPacketBuf_PushByte(CmdPacketBuf *buf, u8 value)
{
    if (buf->m_size >= 0x1770) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    buf->m_data[buf->m_size++] = value;
}
