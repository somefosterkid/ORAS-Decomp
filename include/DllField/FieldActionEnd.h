#ifndef FIELD_ACTION_END_H
#define FIELD_ACTION_END_H

#include "types.h"

struct FieldFlagSet;

// field action state: a flag held in m_98 is released when the action ends
struct FieldActionEnd
{
    u8 m_00[0x98];
    FieldFlagSet* m_98;
    u8 m_9c[0x12a - 0x9c];
    u16 m_12a;
    u8 m_12c;
    u8 m_12d[0x13e - 0x12d];
    u8 m_13e;
    u8 m_13f;
};

bool sub_0016B670(FieldFlagSet* s, u32 id);
void sub_0014D580(FieldFlagSet* s, u32 id);

#endif
