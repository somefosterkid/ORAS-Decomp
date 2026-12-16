#ifndef HOIST_UNK_OBJ48A350_H
#define HOIST_UNK_OBJ48A350_H

#include "types.h"

struct Unk_Entry48A350;

struct Unk_Obj48A350 {
    u32 m_00;
    u32 m_04;
    u8 m_dirty;
    u8 m_pad[3];
    u32 m_0c;
    Unk_Entry48A350* m_items;
    u32 m_count;
};

#endif
