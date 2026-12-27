#ifndef INCLUDE_MAIN_UNK_MAIN_ENTRY0045F5DC_H
#define INCLUDE_MAIN_UNK_MAIN_ENTRY0045F5DC_H

#include "types.h"
#include "Vec3.h"

// a twelve-byte list entry: copied as three floats, and free while the high byte of its first halfword is 0
union Unk_main_Entry0045F5DC {
    u16 m_code;
    Vec3 m_value;
};

// the first free entry; when the list is full, drops the oldest and returns the last
extern "C" Unk_main_Entry0045F5DC *sub_main_0045F5DC(Unk_main_Entry0045F5DC *entries, s32 count);

#endif
