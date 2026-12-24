#ifndef DLLUSAREABRIDGE_UNK_DLLUSAREABRIDGE_TABLES_H
#define DLLUSAREABRIDGE_UNK_DLLUSAREABRIDGE_TABLES_H

#include "types.h"

// The tables the static initializer DllUSAreaBridge:0x000023A0 builds (g6t2758). Guessed names; only the offsets are
// the game's.

struct Unk_DllUSAreaBridge_Ids {
    s16 m_id[7];
};

struct Unk_DllUSAreaBridge_Cell {
    s16 m_x;
    s16 m_y;
};

struct Unk_DllUSAreaBridge_Head {
    f32 m_scale[4];
    Unk_DllUSAreaBridge_Ids m_listA;
    Unk_DllUSAreaBridge_Ids m_listB;
};

// 0x1E bytes; the first eight are not written by the initializer
struct Unk_DllUSAreaBridge_Entry {
    s16 m_0[4];
    Unk_DllUSAreaBridge_Ids m_ids;
    Unk_DllUSAreaBridge_Cell m_cell[2];
};

struct Unk_DllUSAreaBridge_Span {
    const void *m_data;
    s32 m_count;
};

struct Unk_DllUSAreaBridge_Table {
    Unk_DllUSAreaBridge_Cell m_cells[4];
    Unk_DllUSAreaBridge_Span m_span10;
    Unk_DllUSAreaBridge_Span m_span18;
    Unk_DllUSAreaBridge_Entry m_entries[26];
};

#endif
