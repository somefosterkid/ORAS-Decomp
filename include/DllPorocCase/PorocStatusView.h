#ifndef INCLUDE_DLLPOROCCASE_POROCSTATUSVIEW_H
#define INCLUDE_DLLPOROCCASE_POROCSTATUSVIEW_H

// The Pokeblock status page of the case screen (DllPorocCase 0x4940); names are guesses, offsets are the game's.
#include "types.h"
#include "main/Unk_004E7AF8.h"
#include "main/upstream/SwitchValues.h"

struct PorocStat {
    s8 m_value[5];
};

struct PorocRadarGraph {
    u8 unk_0[0x308];
};

struct PorocPaneTable {
    u32 m_pane[5][3];
};

// The module's constant data from data_DllPorocCase_00010000: the pane table is reached from this base.
// +0x74 name panes of the four flavour rows, +0xC4 value gauge panes, +0x144 limit gauge panes.
struct PorocStatusData {
    u8 unk_0[0x74];
    u32 m_74[4][5];
    u32 m_C4[4][8];
    u32 m_144[4][8];
    PorocPaneTable m_1C4;
};

class PorocStatusView {
public:
    u8 unk_0[0x74];
    PorocRadarGraph m_74;
    PorocRadarGraph m_37C;
    Unk_004E7AF8* m_684;
    u32 unk_688;
    Unk_main_Held* m_68C;
    PorocStat m_690;
    u32 m_698[5];
};

#endif
