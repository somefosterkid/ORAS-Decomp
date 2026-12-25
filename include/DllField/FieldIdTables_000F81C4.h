// two tables of seven entries looked up by the first word of a script request (DllField 0x0005B7D4, 0x0005B8F4); names are guesses
#ifndef INCLUDE_DLLFIELD_FIELDIDTABLES_000F81C4_H
#define INCLUDE_DLLFIELD_FIELDIDTABLES_000F81C4_H

#include "types.h"

struct FieldIdFlag {
    s32 m_id;
    u8 m_flag;   // picks which of two calls names the owner
};

struct FieldIdValue {
    s32 m_id;
    s32 m_value;
};

extern const FieldIdFlag data_DllField_000F81C4[7];
extern const FieldIdValue data_DllField_000F81FC[7];

#endif
