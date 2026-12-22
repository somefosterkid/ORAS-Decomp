#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_CTX_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_CTX_H

#include "types.h"

// The objects every step of the battle match module reaches (names are guesses, offsets are the game's).

// The save block: three parts the steps hand to the main program.
struct Unk_DllBattleMatch_Save {
    u8 m_unk_0[0x3994];
    u8 m_3994[0x13828];
    u8 m_171bc[0x8C24];
    u8 m_1fde0[4];
};

struct Unk_DllBattleMatch_Res {
    Unk_DllBattleMatch_Save *m_0;
};

struct Unk_DllBattleMatch_Ctx {
    u8 m_unk_0[0x1C];
    Unk_DllBattleMatch_Res *m_1c;
    u8 m_unk_20[0x38];
    void *m_58;
};

// What the player chose so far (+0x1c of a step).
struct Unk_DllBattleMatch_Choice {
    void Set0(u8 v) { m_0 = v; }
    void Set1(u8 v) { m_1 = v; }
    void Set2(u8 v) { m_2 = v; }
    void Set28(u8 v) { m_28 = v; }
    void Set39(u8 v) { m_39 = v; }
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_unk_3[0x25];
    u8 m_28;
    u8 m_unk_29[0x10];
    u8 m_39;
};

// A list the community calls answer with: nodes around an end node, and their number.
struct Unk_DllBattleMatch_CommunityNode {
    Unk_DllBattleMatch_CommunityNode *m_next;
    Unk_DllBattleMatch_CommunityNode *m_prev;
    u32 m_id;
    u32 m_c;
};

struct Unk_DllBattleMatch_CommunityList {
    u8 m_unk_0[0x10];
    Unk_DllBattleMatch_CommunityNode *m_end;
    u32 m_size;
};

// The four words a ranking answer carries.
struct Unk_DllBattleMatch_RankStats {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_DllBattleMatch_RankStatsList {
    Unk_DllBattleMatch_RankStats *m_begin;
    Unk_DllBattleMatch_RankStats *m_end;
};

// A Pokemon the PGL check refuses: species and form.
struct Unk_DllBattleMatch_PglPoke {
    u16 m_0;
    u16 m_2;
    u32 m_4;
};

// A boss data file: its serial number.
struct Unk_DllBattleMatch_BossFile {
    u8 m_unk_0[0x14];
    u32 m_14;
};

// The result a NEX call answers with: its code and where it was made (nn::nex::qResult).
struct Unk_DllBattleMatch_Result {
    u32 m_code;
    const char *m_file;
    u32 m_line;
};
// One player's ranking entry and the vector of them.
struct Unk_DllBattleMatch_RankGroups {
    s32 Size() const { return m_end - m_begin; }
    s32 First() const { return Size() != 0 ? m_begin[0] : 0; }
    s32 Second() const { return (u32)Size() >= 2 ? m_begin[1] : 0; }
    s32 *m_begin;
    s32 *m_end;
    s32 *m_cap;
};
struct Unk_DllBattleMatch_RankEntry {
    u8 m_unk_0[0x18];
    u32 m_18;
    Unk_DllBattleMatch_RankGroups m_groups;
    s32 m_28;
    u32 m_2c;
    u8 m_unk_30[0x10];
};
struct Unk_DllBattleMatch_RankEntries {
    Unk_DllBattleMatch_RankEntry *m_begin;
    Unk_DllBattleMatch_RankEntry *m_end;
};
struct Unk_DllBattleMatch_RankEntryList {
    u32 m_0;
    Unk_DllBattleMatch_RankEntries m_entries;
};
// What the save keeps of one entry.
struct Unk_DllBattleMatch_RankRecord {
    Unk_DllBattleMatch_RankRecord() : m_4(0), m_8(0), m_c(0), m_10(0), m_14(0) {}
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
};
#endif
