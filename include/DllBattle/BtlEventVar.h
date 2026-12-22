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
extern "C" void sub_DllBattle_0007126C(u32 key, u32 value);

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

struct BtlServerFlow {
    u8 m_0[0xc];
    CmdPacketBuf *m_cmd;                  // +0xc
    u8 m_10[0x108b - 0x10];
    u8 m_108b;
    u8 m_108c[0x1093 - 0x108c];
    u8 m_1093;                            // bit 4 set by 00067FC0
    u8 m_1094[0x120c - 0x1094];
    Unk_DllBattle_EntryList10 m_120c;
    u8 m_122a[0x433c - 0x122a];
    BtlHandRecord m_record;               // +0x433c
    u8 m_4360[0x437c - 0x4360];
    Unk_DllBattle_Bits_00070FD0 m_state;  // +0x437c
};

static inline void BtlEventVar_SetPoke(int key, const Unk_DllBattle_PokeParam *poke)
{
    sub_DllBattle_0007180C(key, poke->m_19);
}
