#ifndef DLLBATTLE_BTLSETUP_H
#define DLLBATTLE_BTLSETUP_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_ExpReward.h"

// A byte view: m_ptr/m_len describe an external buffer; m_def is the fallback byte.
struct Unk_DllBattle_ByteView {
    u8 *m_ptr;
    u32 m_len;
    u8 m_def;

    u8 get(u32 i) const;
};

// A small bit set stored as bytes.
struct Unk_DllBattle_BitSet3 {
    u8 m_b[3];

    bool test(u32 i) const;
};

struct Unk_DllBattle_Entry3 {
    u8 m_active;
    u8 m_1;
    u8 m_id;
};

struct Unk_DllBattle_EntryList10 {
    Unk_DllBattle_Entry3 m_entries[10];
};

struct CmdPacketBuf;

// g6t1002: the rule record whose byte +1 is 2 in the bonds check of DllBattle 0x0001F384.
class FieldWork;

// The object BtlRule +0x7c points to; its first word is the big work area (DllField/FieldSysChain.h).
struct Unk_DllBattle_BtlWorkRef {
    FieldWork *m_0;
};

// the block at BtlRule +4
struct Unk_DllBattle_BtlRuleField {
    u8 unk_0[7];
    u8 m_7;
    u8 unk_8[0x16 - 0x8];
    u16 m_16;                         // handed on with a pokemon that used a special move (0x0002ED6C)
};

struct Unk_DllBattle_BtlRule {
    u8 m_0;
    u8 m_1;                           // 3 = three pokemon a side (0x0002ED6C)
    u8 unk_2[2];
    Unk_DllBattle_BtlRuleField m_4;
    u8 unk_1c[0x4b - 0x1c];
    u8 m_4b;                          // +0x4b: 1 = no record is counted (0x0006A73C)
    u8 unk_4c[0x7c - 0x4c];
    Unk_DllBattle_BtlWorkRef *m_7c;
    struct Unk_FSPart *m_80;          // the player's counters: import 0x00000BA8 (sub_004637CC) counts a used move there
    struct Unk_DllBattle_BtlDex *m_84;
    u8 unk_88[0xa8 - 0x88];
    u32 m_a8;
};

// g6t1002: the object at BtlSetup +0x4 (passed with +0x8 to sub_DllBattle_0007969C).
struct Unk_DllBattle_BtlMainRef {
    u8 unk_0[0x10];
    Unk_DllBattle_BtlRule *m_10;
};

// g6t1002: the object at BtlSetup +0xDB4; bit 0 of byte +5 is set when a move hits (0x0001F384).
struct Unk_DllBattle_BtlHitFlags {
    u8 unk_0[2];
    u8 m_2;             // +2, +3: the two ids of the move effect command 0x37 (0x00026760)
    u8 m_3;
    u8 m_4;             // set by the effect request 0x3b (0x0001A5C0)
    u8 m_5;
};

// Battle setup/parameter block (names guessed; only the fields seen so far).
struct Unk_DllBattle_BtlSetup {
    u8 m_pad00[0x4];
    Unk_DllBattle_BtlMainRef *m_4;   // +0x4 (g6t1002)
    void *m_8;                       // +0x8 (g6t1002): second argument of sub_DllBattle_0007969C
    CmdPacketBuf *m_c;               // +0xc (g6t1002): the command buffer sub_DllBattle_0007132C/00071F78 write
    u8 m_pad10[0x14 - 0x10];
    s32 m_14;
    u8 m_pad18[0x1c - 0x18];
    u32 m_1c[7];
    u8 m_pad38[0x104 - 0x38];
    s8 m_104[7];
    u8 m_pad10b[0x166 - 0x10b];
    Unk_DllBattle_BitSet3 m_166;
    Unk_DllBattle_BitSet3 m_169;
    u8 m_pad16c[1];
    u8 m_16d[5];
    u8 m_pad172[0xdb4 - 0x172];
    Unk_DllBattle_BtlHitFlags *m_db4;   // +0xdb4 (g6t1002)
    u8 m_paddb8[0xdcc - 0xdb8];
    Unk_DllBattle_LevelUpInfo m_dcc;  // +0xdcc
    u8 m_paddda[0x120c - 0xdda];
    Unk_DllBattle_EntryList10 m_120c;
    u8 m_pad122a[0x1244 - 0x122a];
    Unk_DllBattle_ByteView m_1244;
    u8 m_pad1250[0x4360 - 0x1250];
    u8 m_4360[0x18];                 // +0x4360 (g6t1002): a kind byte per battle slot id (0x0001F384: 0xe asserts, 0 fails)
    u8 m_pad4378[0x437c - 0x4378];
    u32 m_437c;                      // +0x437c: flag word (0x40000000 tested in 0x0001F384), saved/restored via sub_DllBattle_00070FD0
    u8 m_4380[0x467a - 0x4380];
    u8 m_467a[1];

    u8 f_DllBattle_0004FA68(u32 i) const;
    u32 f_DllBattle_0004FF0C(u32 i) const;
    u8 *f_DllBattle_0005070C(u32 i);
    bool sub_DllBattle_00050754(u32 i) const;
    bool f_DllBattle_00050988(u32 i) const;
    u8 f_DllBattle_0004F4C0(u32 i) const;
    void f_DllBattle_00050884();
    u8 f_DllBattle_0004F2C0(u32 i) const;
    bool f_DllBattle_0005007C() const;
};

#endif
