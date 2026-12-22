#ifndef HOIST_BATTLESLOTINFO_H
#define HOIST_BATTLESLOTINFO_H

#include "types.h"

struct BattleSlotInfo {
    u8 m_00;
    u8 m_01;
    u16 m_count;
    u8 m_04;
    u8 m_kind;
    u8 m_06;
    u8 m_07;
};

#endif
