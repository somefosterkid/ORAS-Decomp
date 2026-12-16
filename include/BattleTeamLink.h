#ifndef BATTLETEAMLINK_H
#define BATTLETEAMLINK_H

#include "types.h"

// The assert/panic stub every bounds check calls (code.bin 0x0014EA9C).
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

// A list of up to 0x18 ids kept without duplicates.
struct BattleLinkedIds {
    u8 m_00[0xDA];
    u8 m_count;
    u8 m_ids[0x18];

    void AddUnique(u8 id);
};

// One member of a team: whether it is present and its team code (0x1F = none).
struct BattleTeamMember {
    u8 m_present;
    u8 m_01;
    u8 m_team;
};

// The field, reduced to the per-team id lists.
struct BattleTeamField {
    u8 m_00[0x84];
    BattleLinkedIds* m_lists[0x18];

    BattleLinkedIds* ListOf(u32 team) {
        if (team >= 0x18) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (m_lists[team] == 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        return m_lists[team];
    }
};

#endif
