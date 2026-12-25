#ifndef DLLFIELD_FIELDREC4CLIST_H
#define DLLFIELD_FIELDREC4CLIST_H

#include "types.h"

// Table of 76-byte records looked up by id (sub_DllField_0008D960); the field meanings are unknown.
struct FieldRec4C {
    s32 m_0[19];
};

struct FieldRec4CList {
    FieldRec4C *m_Data;
    u32 m_Num;
};

#endif
